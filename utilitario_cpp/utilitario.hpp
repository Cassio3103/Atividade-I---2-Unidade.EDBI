#include <iostream>

void mude(int *a, int *b){
    int fixo = *a;
    *a = *b;
    *b = fixo;
}

struct metricas {
    long comparacoes = 0;
    long mudancas = 0;
};