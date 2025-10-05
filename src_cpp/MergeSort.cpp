#include <iostream>
#include <vector>
using std::vector;
#include "utilitario.hpp"

/*Nesta implementação, utilizaremos uma função auxiliar chamada intercalação
, ela juntará os dois subconjuntos ordenados.
* A função mergeSort() vai dividir o vetor e chamar intercalar para 
* ordenação
*/

void intercalar(vector<int> & v, int inicio1, int inincio2, int fim){
    int fim1 = inicio2 - 1;
    int i = inicio1;
    int j = inincio2;
    int k = 0;

    vector<int> tmp(fim - inicio1 + 1); /*Função para organizar o vetor
    recomendação da inteligencia artificial*/

    while (i <= fim1 && j <= fim) {
        if (v[i] <= v[j]) {
            tmp[k++] = v[i++];
        } else {
            tmp[k++] = v[j++];
        }
    }

    while (i <= fim1) tmp[k++] = v[i++];
    while (j <= fim) tmp[k++] = v[j++];

    for (int m = 0; m < tmp.size(); m++) {
        v[inicio1 + m] = tmp[m];
    }
    
}


void mergeSort(vector<int> &v, int inicio, int fim){
    if (inicio < fim) {
        int meio = (inicio + fim) / 2;

        mergeSort(v, inicio, meio);
        mergeSort(v, meio + 1, fim);

        intercalar(v, inicio, meio + 1, fim); 
    }
}