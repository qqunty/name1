#ifndef LAB2_SORT_WITH_SMARTPOINTER_SORTING_H
#define LAB2_SORT_WITH_SMARTPOINTER_SORTING_H

#include "ArraySequence.h"
#include "ListSequence.h"
#include "menu.h"
#include <iostream>
#include <chrono>
#include <memory>

template<typename T>
class ISorter {
public:
    virtual void Sort(Sequence<T>* sequence) = 0;
    virtual ~ISorter() = default;
};

template<typename T>
class QuickSorter : public ISorter<T> {
public:
    void Sort(Sequence<T>* sequence) override {
        int size = sequence->GetSize();
        if (size > 1) {
            quickSortHelper(sequence, 0, size - 1);
        }
    }

private:
    int Partition(Sequence<T>* sequence, int low, int high) {
        T pivot = sequence->Get(high);
        int i = low - 1;
        for (int j = low; j <= high - 1; j++) {
            if (sequence->Get(j) < pivot) {
                i++;
                sequence->Swap(i, j);
            }
        }
        sequence->Swap(i + 1, high);
        return i + 1;
    }

    void quickSortHelper(Sequence<T>* sequence, int low, int high) {
        if (low < high) {
            int pi = Partition(sequence, low, high);
            quickSortHelper(sequence, low, pi - 1);
            quickSortHelper(sequence, pi + 1, high);
        }
    }
};

template<typename T>
class InsertionSorter : public ISorter<T> {
public:
    void Sort(Sequence<T>* sequence) override {
        int size = sequence->GetSize();
        for (int i = 1; i < size; i++) {
            T key = sequence->Get(i);
            int j = i - 1;
            while (j >= 0 && sequence->Get(j) > key) {
                sequence->Set(j + 1, sequence->Get(j));
                j--;
            }
            sequence->Set(j + 1, key);
        }
    }
};

template<typename T>
class ShellSorter : public ISorter<T> {
public:
    void Sort(Sequence<T>* sequence) override {
        int size = sequence->GetSize();
        for (int gap = size / 2; gap > 0; gap /= 2) {
            for (int i = gap; i < size; i++) {
                T temp = sequence->Get(i);
                int j;
                for (j = i; j >= gap && sequence->Get(j - gap) > temp; j -= gap) {
                    sequence->Set(j, sequence->Get(j - gap));
                }
                sequence->Set(j, temp);
            }
        }
    }
};

template<typename T>
class ShakerSorter : public ISorter<T> {
public:
    void Sort(Sequence<T>* sequence) override {
        int size = sequence->GetSize();
        bool swapped = true;
        int start = 0;
        int end = size - 1;
        while (swapped) {
            swapped = false;
            for (int i = start; i < end; ++i) {
                if (sequence->Get(i) > sequence->Get(i + 1)) {
                    sequence->Swap(i, i + 1);
                    swapped = true;
                }
            }
            if (!swapped) {
                break;
            }
            --end;
            swapped = false;
            for (int i = end - 1; i >= start; --i) {
                if (sequence->Get(i) > sequence->Get(i + 1)) {
                    sequence->Swap(i, i + 1);
                    swapped = true;
                }
            }
            ++start;
        }
    }
};

template<typename T>
void compareSorts(std::shared_ptr<Sequence<T>> sequence) {
    auto sequenceQuick = sequence->Copy();
    auto sequenceInsertion = sequence->Copy();
    auto sequenceShell = sequence->Copy();
    auto sequenceShaker = sequence->Copy();

    QuickSorter<T> quickSorter;
    InsertionSorter<T> insertionSorter;
    ShellSorter<T> shellSorter;
    ShakerSorter<T> shakerSorter;

    auto start = std::chrono::high_resolution_clock::now();
    quickSorter.Sort(sequenceQuick);  // Removed .get()
    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> duration = end - start;
    std::cout << "QuickSort Time: " << duration.count() << " seconds" << std::endl;

    start = std::chrono::high_resolution_clock::now();
    insertionSorter.Sort(sequenceInsertion);  // Removed .get()
    end = std::chrono::high_resolution_clock::now();
    duration = end - start;
    std::cout << "InsertionSort Time: " << duration.count() << " seconds" << std::endl;

    start = std::chrono::high_resolution_clock::now();
    shellSorter.Sort(sequenceShell);  // Removed .get()
    end = std::chrono::high_resolution_clock::now();
    duration = end - start;
    std::cout << "ShellSort Time: " << duration.count() << " seconds" << std::endl;

    start = std::chrono::high_resolution_clock::now();
    shakerSorter.Sort(sequenceShaker);  // Removed .get()
    end = std::chrono::high_resolution_clock::now();
    duration = end - start;
    std::cout << "ShakerSort Time: " << duration.count() << " seconds" << std::endl;
}


template<typename T>
void sortSequence(std::shared_ptr<Sequence<T>> sequence) {
    int var_sort = 0;
    QuickSorter<T> quickSorter;
    InsertionSorter<T> insertionSorter;
    ShellSorter<T> shellSorter;
    ShakerSorter<T> shakerSorter;

    do {
        print_sort_selection();
        handlerInput(&var_sort, 1, 6);
        auto sequenceForSort = sequence->Copy();
        if (var_sort == 1) {
            std::cout << "_____________________________________________________________\n";
            std::cout << "Original Sequence: ";
            sequence->Print_sequence();
            quickSorter.Sort(sequenceForSort);  // Removed .get()
            std::cout << "Sorted Sequence: ";
            sequenceForSort->Print_sequence();
        } else if (var_sort == 2) {
            std::cout << "_____________________________________________________________\n";
            std::cout << "Original Sequence: ";
            sequence->Print_sequence();
            insertionSorter.Sort(sequenceForSort);  // Removed .get()
            std::cout << "Sorted Sequence: ";
            sequenceForSort->Print_sequence();
        } else if (var_sort == 3) {
            std::cout << "_____________________________________________________________\n";
            std::cout << "Original Sequence: ";
            sequence->Print_sequence();
            shellSorter.Sort(sequenceForSort);  // Removed .get()
            std::cout << "Sorted Sequence: ";
            sequenceForSort->Print_sequence();
        } else if (var_sort == 4) {
            std::cout << "_____________________________________________________________\n";
            std::cout << "Original Sequence: ";
            sequence->Print_sequence();
            shakerSorter.Sort(sequenceForSort);  // Removed .get()
            std::cout << "Sorted Sequence: ";
            sequenceForSort->Print_sequence();
        } else if (var_sort == 5) {
            compareSorts(sequence);
        }
    } while (var_sort != 6);
}


#endif //LAB2_SORT_WITH_SMARTPOINTER_SORTING_H