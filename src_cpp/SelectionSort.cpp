#include <vector>
#include "utilitario.hpp"
using std::vector;

void selectionSort(vector<int> &v){
    int n = v.size();

    for(int i = 0; i < n - 1; i++){
        int menor_inidice = i;
     

    for(int j = i + 1; j < n; j++){
        if(v[j] < v[menor_inidice]){
            menor_inidice = j;
            }
        }
     mude(&v[i], &v[menor_inidice]);
    }
}