#include <iostream>
#include <vector>
#include <iomanip>

#include "BubbleSort.hpp"
#include "InsertionSort.hpp"
#include "MergeSort.hpp"
#include "QuickSort.hpp"
#include "SelectionSort.hpp"
using namespace std;

#define RUN_TEST(name, sortFunc, input, expected)                        \
    do {                                                                 \
        vector<int> vec = input;                                         \
        sortFunc(vec);                                                  \
        cout << left << setw(25) << name << ": "                        \
             << ((vec == expected) ? "OK" : "FAIL")                     \
             << endl;                                                   \
    } while (0)


int main(){

    RUN_TEST("Bubble Sort", bubbleSort, {5, 2, 4, 3, 1}, {1, 2, 3, 4, 5});
    RUN_TEST("Insertion Sort", insertionSort, {5, 2, 4, 3, 1}, {1, 2, 3, 4, 5});
    RUN_TEST("Merge Sort", mergeSort, {5, 3, 1, 4, 2}, {1, 2, 3, 4, 5});
    RUN_TEST("Quick Sort", quickSort, {5, 2, 4, 3, 1}, {1, 2, 3, 4, 5});
    RUN_TEST("Selection Sort", selectionSort, {5, 2, 4, 3, 1}, {1, 2, 3, 4, 5});




    return 0;
}