#ifndef LAB2_SORT_WITH_SMARTPOINTER_TESTS_H
#define LAB2_SORT_WITH_SMARTPOINTER_TESTS_H
#include "../menu.h"
#include "../GeneratingValues.h"
#include "test_ListSequence.h"
#include "tests_ArraySequence.h"
#include "test_QuickSort.h"
#include "test_ShakerSort.h"
#include "test_ShellSort.h"
#include "test_InsertionSort.h"

void tests(){
    test_arraySequence();
    test_listSequence();
    cout << "Quick Sort:\n";
    test_quick_sort();
    cout << "_____________________________________________________________\n";
    cout << "Insertion Sort:\n";
    test_insertion_sort();
    cout << "_____________________________________________________________\n";
    cout << "Shaker Sort:\n";
    test_shaker_sort();
    cout << "_____________________________________________________________\n";
    cout << "Shell Sort:\n";
    test_shell_sort();
}
#endif //LAB2_SORT_WITH_SMARTPOINTER_TESTS_H
