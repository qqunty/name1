#ifndef LAB2_SORT_WITH_SMARTPOINTER_TEST_INSERTIONSORT_H
#define LAB2_SORT_WITH_SMARTPOINTER_TEST_INSERTIONSORT_H
#include "../Sorting.h"

void test_insertion_sort() {
    int size = 10;

    unsigned seed = chrono::system_clock::now().time_since_epoch().count();
    srand(seed);

    int* items = new int[size];
    for (int i = 0; i < size; i++) {
        items[i] = rand() % 100;
    }
    shared_ptr<Sequence<int>> sequence;
    sequence = make_shared<ArraySequence<int>>(items, size);

    cout << "Original Sequence: ";
    sequence->Print_sequence();
    auto sequenceForSort = sequence->Copy();
    InsertionSorter<int> insertionSorter;
    insertionSorter.Sort(sequenceForSort);

    cout << "Sorted Sequence: ";
    sequenceForSort->Print_sequence();
    delete[] items;
}

#endif //LAB2_SORT_WITH_SMARTPOINTER_TEST_INSERTIONSORT_H
