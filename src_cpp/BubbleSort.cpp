#include <iostream>
#include <vector>
using std::vector;
#include "utilitario.hpp"

void bubbleSort(vector<int> &v){
    int fim = v.size();
    bool mudou = true; //Algoritmo otimizado, evita percorrer o vetor 
    // ja ordenado, VISTO nos slides da aula 07

    while(mudou){
        mudou = false;

        for (int i = 0; i < fim - 1; i++) {
            if (v[i] > v[i + 1]) {
                mude(&v[i], &v[i + 1]);
                mudou = true;
            }
        }
        fim--;
    }


}