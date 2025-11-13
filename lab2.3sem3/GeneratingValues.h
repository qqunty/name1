#ifndef LAB2_SORT_WITH_SMARTPOINTER_GENERATINGVALUES_H
#define LAB2_SORT_WITH_SMARTPOINTER_GENERATINGVALUES_H
#include <iostream>
#include <memory>
#include <cstdlib>
#include "Sorting.h"


using namespace std;

void generator(int var_seq) {
    shared_ptr<Sequence<int>> sequence;

    if (var_seq == 1) {
        sequence = make_shared<ArraySequence<int>>();
    } else {
        sequence = make_shared<ListSequence<int>>();
    }

    int count = 0;
    cout << "Enter the number of elements to generate: ";
    handlerInput(&count, 1, 100000000);

    srand(static_cast<unsigned>(time(nullptr)));

    for (int i = 0; i < count; ++i) {
        int randomValue = rand() % 20001 - 10000;
        sequence->Append(randomValue);
    }

    cout << "\nElements generated successfully.\n" << endl;
    sortSequence(sequence);
}
#endif //LAB2_SORT_WITH_SMARTPOINTER_GENERATINGVALUES_H