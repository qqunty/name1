#ifndef CLASSSEQUENCE_LINKEDLIST_H
#define CLASSSEQUENCE_LINKEDLIST_H
#include <iostream>
#include "handlers.h"

using namespace std;

#include <memory>

template <class T>
class Node {
public:
    std::shared_ptr<Node<T>> pNext;
    T data;

    Node(T data = T(), std::shared_ptr<Node<T>> pNext = nullptr) : data(data), pNext(pNext) {}
};

template <class T>
class LinkedList {
private:
    std::shared_ptr<Node<T>> head;
    int size;

public:
    void pop_front();
    void clear();
    T& operator[](int index);

    LinkedList();
    LinkedList(T* items, int count);
    LinkedList(const LinkedList<T>& list);
    ~LinkedList();

    T GetFirst();
    T GetLast();
    T Get(int index);

    void Print();

    std::shared_ptr<LinkedList<T>> GetSubList(int startIndex, int endIndex);
    int GetLength();

    void Append(T item);
    void Prepend(T item);
    void InsertAt(T item, int index);
    std::shared_ptr<LinkedList<T>> Concat(std::shared_ptr<LinkedList<T>> list);


    void Set(int index, T value) {
        if (index < 0 || index >= size) {
            throw IndexOutOfRange("Error: Index out of range");
        }

        std::shared_ptr<Node<T>> current = head;
        for (int i = 0; i < index; i++) {
            current = current->pNext;
        }

        current->data = value;
    }
};

template<class T>
LinkedList<T>::LinkedList() : head(nullptr), size(0) {}

template<class T>
LinkedList<T>::LinkedList(T *items, int count) : head(nullptr), size(0) {
    for (int i = 0; i < count; i++) {
        Append(items[i]);
    }
}

template<class T>
LinkedList<T>::LinkedList(const LinkedList<T>& list) : head(nullptr), size(0) {
    std::shared_ptr<Node<T>> current = list.head;
    while (current != nullptr) {
        Append(current->data);
        current = current->pNext;
    }
}

template<class T>
LinkedList<T>::~LinkedList() {
    clear();
}

template<class T>
void LinkedList<T>::pop_front() {
    if (head != nullptr) {
        head = head->pNext;
        size--;
    }
}

template<class T>
void LinkedList<T>::clear() {
    while (size) {
        pop_front();
    }
}

template<class T>
T &LinkedList<T>::operator[](int index) {
    int count = 0;
    std::shared_ptr<Node<T>> current = head;
    while (current != nullptr) {
        if (count == index) {
            return current->data;
        }
        current = current->pNext;
        count++;
    }
}

template<class T>
T LinkedList<T>::GetFirst() {
    if (head == nullptr) {
        throw IndexOutOfRange("Error: LIST IS EMPTY");
    }

    return head->data;
}

template<class T>
T LinkedList<T>::GetLast() {
    if (head == nullptr) {
        throw IndexOutOfRange("Error: LIST IS EMPTY");
    }

    std::shared_ptr<Node<T>> last = head;
    while (last->pNext != nullptr) {
        last = last->pNext;
    }
    return last->data;
}

template<class T>
T LinkedList<T>::Get(int index) {
    handlerIndex(index, size);
    if (head == nullptr) {
        throw IndexOutOfRange("Error: LIST IS EMPTY");
    }

    std::shared_ptr<Node<T>> ptr = head;
    int needIndex = 0;
    while (ptr != nullptr) {
        if (needIndex == index)
            return ptr->data;

        ptr = ptr->pNext;
        needIndex++;
    }
}

template<class T>
void LinkedList<T>::Print() {
    if (head == nullptr)
        std::cout << "LIST EMPTY" << std::endl;
    else {
        std::shared_ptr<Node<T>> ptr = head;
        while (ptr != nullptr) {
            std::cout << ptr->data << " ";
            ptr = ptr->pNext;
        }
        std::cout << std::endl;
    }
}

template<class T>
std::shared_ptr<LinkedList<T>> LinkedList<T>::GetSubList(int startIndex, int endIndex) {
    if (startIndex < 0 || endIndex >= size || startIndex > endIndex) {
        throw IndexOutOfRange("Error: IndexERROR");
    }

    std::shared_ptr<LinkedList<T>> sublist = std::make_shared<LinkedList<T>>();

    std::shared_ptr<Node<T>> ptr = head;
    for (int i = 0; i < startIndex; i++) {
        ptr = ptr->pNext;
    }

    for (int i = startIndex; i < endIndex; i++) {
        sublist->Append(ptr->data);
        ptr = ptr->pNext;
    }

    return sublist;
}

template<class T>
int LinkedList<T>::GetLength() {
    return size;
}

template<class T>
void LinkedList<T>::Append(T item) {
    if (head == nullptr) {
        head = std::make_shared<Node<T>>(item);
    } else {
        std::shared_ptr<Node<T>> current = head;

        while (current->pNext != nullptr) {
            current = current->pNext;
        }

        current->pNext = std::make_shared<Node<T>>(item);
    }
    size++;
}

template<class T>
void LinkedList<T>::Prepend(T item) {
    head = std::make_shared<Node<T>>(item, head);
    size++;
}

template<class T>
void LinkedList<T>::InsertAt(T item, int index) {
    handlerIndex(index, size);
    if (index == 0) {
        Prepend(item);
    } else {
        std::shared_ptr<Node<T>> previous = head;

        for (int i = 0; i < index - 1; i++) {
            previous = previous->pNext;
        }

        std::shared_ptr<Node<T>> newNode = std::make_shared<Node<T>>(item, previous->pNext);
        previous->pNext = newNode;
        size++;
    }
}

template<class T>
std::shared_ptr<LinkedList<T>> LinkedList<T>::Concat(std::shared_ptr<LinkedList<T>> list) {
    std::shared_ptr<LinkedList<T>> new_list = std::make_shared<LinkedList<T>>();

    std::shared_ptr<Node<T>> ptr = head;
    while (ptr != nullptr) {
        new_list->Append(ptr->data);
        ptr = ptr->pNext;
    }

    ptr = list->head;
    while (ptr != nullptr) {
        new_list->Append(ptr->data);
        ptr = ptr->pNext;
    }

    return new_list;
}

#endif //CLASSSEQUENCE_LINKEDLIST_H
