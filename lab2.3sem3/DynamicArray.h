#ifndef CLASSSEQUENCE_DYNAMICARRAY_H
#define CLASSSEQUENCE_DYNAMICARRAY_H
#include <iostream>
#include "handlers.h"
#include <memory>
using namespace std;

template <class T>
class DynamicArray {
private:
    shared_ptr<T[]> arr;
    int size = 0;

public:
    DynamicArray();
    DynamicArray(T* items, int count);
    DynamicArray(int size);
    DynamicArray(const DynamicArray<T>& dynamicArray);
    ~DynamicArray();

    T Get(int index);
    int GetSize();

    void Set(int index, T value);
    void Resize(int newSize);
    void Print();
};

template <class T>
DynamicArray<T>::DynamicArray() : arr(nullptr), size(0) {}

template <class T>
DynamicArray<T>::DynamicArray(T *items, int count) : arr(new T[count]), size(count) {
    for (int i = 0; i < count; i++) {
        arr[i] = items[i];
    }
}

template <class T>
DynamicArray<T>::DynamicArray(int size) : arr(new T[size]), size(size) {}

template <class T>
DynamicArray<T>::DynamicArray(const DynamicArray<T>& dynamicArray) : arr(new T[dynamicArray.size]), size(dynamicArray.size) {
    for (int i = 0; i < size; i++) {
        arr[i] = dynamicArray.arr[i];
    }
}

template <class T>
DynamicArray<T>::~DynamicArray() {
}

template <class T>
T DynamicArray<T>::Get(int index) {
    if (index < 0 || index >= size) {
        throw out_of_range("Index is out of bounds");
    }
    return arr[index];
}


template <class T>
int DynamicArray<T>::GetSize() {
    return size;
}

template <class T>
void DynamicArray<T>::Set(int index, T value) {
    arr[index] = value;
}


template <class T>
void DynamicArray<T>::Resize(int newSize) {
    if (newSize < 0) {
        throw invalid_argument("New size must be non-negative");
    }

    if (newSize == size) {
        return;
    }

    shared_ptr<T[]> newArr(new T[newSize]);

    for (int i = 0; i < std::min(size, newSize); i++) {
        newArr[i] = arr[i];
    }

    arr = newArr;
    size = newSize;
}


template <class T>
void DynamicArray<T>::Print() {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
#endif //CLASSSEQUENCE_DYNAMICARRAY_H