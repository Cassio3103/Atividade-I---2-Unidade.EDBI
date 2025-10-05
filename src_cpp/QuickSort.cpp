#include <iostream>
#include <vector>
using std::vector;
#include "utilitario.hpp"

/*Para o Quick Sort, escolhi implemnetar o algoritmo otimizado, do slide 10
ele utiliza a mediana dos pivôs do inicio, meio e fim.*/
/*Precisaremos de uma função para achar a mediana, uma para particionar o ocnjunto e 
a própria Quick Sort*/

static int mediana(const vector<int> &v, int esquerda, int direita){
    int meio = (direita + esquerda) / 2;
    int i_mediana = mediana(v, esquerda, direita, meio);

    mude(&v[i_mediana], &v[direita]); 
    int pivo = v[direita];

    int i = esquerda;
    int j = direita - 1;

    while (j >= i) {
        while (v[i] < pivo && j >= i) i++;
        while (v[j] > pivo && j >= i) j--;

        if (j >= i) {
            mude(&v[i], &v[j]);
            i++;
            j--;
        }
    }

    mude(&v[i], &v[direita]); // O pivo vai para o final
    return i;
}

/*Deixei as funções auxiliarers com static para não alterar nada entre as chamadas*/
static void quickSortAjudante(vector<int>& v, int esquerda, int direita) {
    if (esquerda < direita) {
        int p = particionar(v, esquerda, direita);
        quickSortAjudante(v, esquerda, p - 1);
        quickSortAjudante(v, p + 1, direita);
    }
}

void quickSort(vector<int> &v){
    quickSortAjudante(v, 0, v.size() - 1);
}