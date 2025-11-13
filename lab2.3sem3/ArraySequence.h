#ifndef CLASSSEQUENCE_ARRAYSEQUENCE_H
#define CLASSSEQUENCE_ARRAYSEQUENCE_H
#include <iostream>
#include "handlers.h"
#include "Sequence.h"
#include "DynamicArray.h"
#include <memory>

template<class T>
class ArraySequence : public Sequence<T> {
private:
    std::shared_ptr<DynamicArray<T>> arr;

public:
    ArraySequence() : arr(std::make_shared<DynamicArray<T>>()) {}

    ArraySequence(int size) : arr(std::make_shared<DynamicArray<T>>(size)) {}

    ArraySequence(T *items, int count) : arr(std::make_shared<DynamicArray<T>>(items, count)) {}

    ArraySequence(const ArraySequence<T> &other) : arr(std::make_shared<DynamicArray<T>>(*(other.arr))) {}

    ~ArraySequence() = default;

    T GetFirst() override {
        return arr->Get(0);
    }

    T GetLast() override {
        return arr->Get(arr->GetSize() - 1);
    }

    T Get(int index) override {
        return arr->Get(index);
    }

    ArraySequence<T> *GetSubsequence(int startIndex, int endIndex) override {
        if (arr->GetSize() == 0) {
            throw IndexOutOfRange("Error: ARRAY EMPTY");
        }
        if (startIndex < 0 || endIndex >= arr->GetSize() || startIndex > endIndex) {
            throw IndexOutOfRange("Error: IndexERROR");
        }

        auto subArr = std::make_shared<ArraySequence<T>>();
        for (int i = startIndex; i <= endIndex; i++) {
            subArr->Append(arr->Get(i));
        }

        return subArr.get();
    }

    int GetSize() override {
        return this->arr->GetSize();
    }

    void Append(T item) override {
        arr->Resize(GetSize() + 1);
        arr->Set(GetSize() - 1, item);
    }

    void Prepend(T item) override {
        arr->Resize(GetSize() + 1);
        for (int i = GetSize() - 1; i > 0; i--) {
            arr->Set(i, Get(i - 1));
        }
        arr->Set(0, item);
    }

    void InsertAt(T item, int index) override {
        handlerIndex(index, GetSize());
        arr->Resize(GetSize() + 1);
        for (int i = GetSize() - 1; i > index; i--) {
            arr->Set(i, Get(i - 1));
        }
        arr->Set(index, item);
    }

    ArraySequence<T> *Concat(Sequence<T> *ptrSequence) override {
        auto newArr = std::make_shared<ArraySequence<T>>();

        for (int i = 0; i < GetSize(); i++) {
            newArr->Append(Get(i));
        }

        for (int i = 0; i < ptrSequence->GetSize(); i++) {
            newArr->Append(ptrSequence->Get(i));
        }

        return newArr.get();
    }

    void Set(int index, T value) override {
        arr->Set(index, value);
    }

    void Print_sequence() override {
        if (arr->GetSize() == 0)
            cout << "ARRAY EMPTY" << endl;
        else
            arr->Print();
    }

    Sequence<T>* Copy() override {
        return new ArraySequence<T>(*this);
    }

    void Swap(int index1, int index2) override {
        T temp = arr->Get(index1);
        arr->Set(index1, arr->Get(index2));
        arr->Set(index2, temp);
    }

};


#endif //CLASSSEQUENCE_ARRAYSEQUENCE_H