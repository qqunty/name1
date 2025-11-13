#ifndef CLASSSEQUENCE_LISTSEQUENCE_H
#define CLASSSEQUENCE_LISTSEQUENCE_H
#include <iostream>
#include "handlers.h"
#include "Sequence.h"
#include "LinkedList.h"

using namespace std;

template<class T>
class ListSequence : public Sequence<T> {
private:
    std::shared_ptr<LinkedList<T>> list;

public:
    ListSequence(T *items, int count);
    ListSequence();
    ListSequence(const ListSequence<T>& other);
    ~ListSequence();

    T GetFirst() override;
    T GetLast() override;
    T Get(int index) override;

    ListSequence<T>* GetSubsequence(int startIndex, int endIndex) override;
    int GetSize() override;
    void Print_sequence() override;

    void Append(T item) override;
    void Prepend(T item) override;
    void InsertAt(T item, int index) override;
    ListSequence<T>* Concat(Sequence<T> *seq) override;

    ListSequence<T>* Copy() override {
        auto newListSeq = new ListSequence<T>(*this);
        return newListSeq;
    }

    void Set(int index, T value) override {
        if (index < 0 || index >= list->GetLength()) {
            throw std::out_of_range("Index out of range");
        }
        list->Set(index, value);
    }

    void Swap(int index1, int index2) override {
        T temp1 = list->Get(index1);
        T temp2 = list->Get(index2);

        list->Set(index2, temp1);
        list->Set(index1, temp2);
    }
};

template<class T>
ListSequence<T>::ListSequence() : list(std::make_shared<LinkedList<T>>()) {}

template<class T>
ListSequence<T>::ListSequence(T *items, int count) : list(std::make_shared<LinkedList<T>>(items, count)) {}

template<class T>
ListSequence<T>::ListSequence(const ListSequence<T>& other) : list(std::make_shared<LinkedList<T>>(*(other.list))) {}

template<class T>
ListSequence<T>::~ListSequence() = default;

template<class T>
T ListSequence<T>::GetFirst() {
    return list->GetFirst();
}

template<class T>
T ListSequence<T>::GetLast() {
    return list->GetLast();
}

template<class T>
T ListSequence<T>::Get(int index) {
    return list->Get(index);
}

template<class T>
ListSequence<T>* ListSequence<T>::GetSubsequence(int startIndex, int endIndex) {
    auto newSeq = std::make_shared<ListSequence<T>>();
    newSeq->list = list->GetSubList(startIndex, endIndex);
    return newSeq.get();
}

template<class T>
int ListSequence<T>::GetSize() {
    return list->GetLength();
}

template<class T>
void ListSequence<T>::Print_sequence() {
    list->Print();
}

template<class T>
void ListSequence<T>::Append(T item) {
    list->Append(item);
}

template<class T>
void ListSequence<T>::Prepend(T item) {
    list->Prepend(item);
}

template<class T>
void ListSequence<T>::InsertAt(T item, int index) {
    list->InsertAt(item, index);
}

template<class T>
ListSequence<T>* ListSequence<T>::Concat(Sequence<T> *seq) {
    auto newSeq = std::make_shared<ListSequence<T>>();
    auto linkedListSeq = dynamic_cast<ListSequence<T>*>(seq);
    if (linkedListSeq) {
        newSeq->list = list->Concat(linkedListSeq->list);
    }
    return newSeq.get();
}



#endif //CLASSSEQUENCE_LISTSEQUENCE_H