#ifndef CLASSSEQUENCE_MENU_H
#define CLASSSEQUENCE_MENU_H
#include <memory>
#include <iostream>



void print_choose_prog();
void print_sequence_selection();
void print_choose_constructor();
void print_choose_action();
void print_sort_selection();

void choose_seq();
void type_seq(int var_seq);

template<typename T>
void menu_actions(T type, int var_seq);

template<typename T>
void add_back(Sequence<T> *seq);
template<typename T>
void add_start(Sequence<T> *seq);
template<typename T>
void insert(Sequence<T> *seq);
template<typename T>
void concat(Sequence<T> *seq, int var_seq);
template<typename T>
void print_seq(Sequence<T> *seq);


void print_choose_prog() {
    cout << "_____________________________________________________________\n";
    cout << "Select the actions:\n" <<
         "1) Tests\n" <<
         "2) Program\n" <<
         "Enter: ";
}


void print_sequence_selection() {
    cout << "_____________________________________________________________\n";
    cout << "Select the sequence:\n" <<
         "1) ArraySequence\n" <<
         "2) ListSequence\n" <<
         "Enter: ";
}

void print_choose_constructor() {
    cout << "_____________________________________________________________\n";
    cout << "How to create an object ?\n" <<
         "1) Create an empty object\n" <<
         "2) Copy elements from the transmitted array\n" <<
         "3) Copy Constructor\n" <<
         "Enter: ";
}


void print_choose_action() {
    cout << "_____________________________________________________________\n";
    cout << "Select an action:\n" <<
         "1) Add an element to the end of the array\n" <<
         "2) Add an element to the beginning of the array\n" <<
         "3) Insert an element by index\n" <<
         "4) Concatenation of two arrays\n" <<
         "5) Print sequence\n" <<
         "6) Sorting sequence\n" <<
         "7) Exit\n" <<
         "Enter: ";
}

void print_sort_selection() {
    cout << "_____________________________________________________________\n";
    cout << "Select sorting:\n" <<
         "1) Quick sort\n" <<
         "2) Simple Insertion Sort\n" <<
         "3) Shell Sort\n" <<
         "4) Shaker Sort\n" <<
         "5) Sorting time\n" <<
         "6) Exit\n" <<
         "Enter: ";
}

#include "GeneratingValues.h"

void choose_seq() {
    int var_seq = 0;
    print_sequence_selection();
    handlerInput(&var_seq, 1, 2);
    int var_random = 0;
    cout << "_____________________________________________________________\n";
    cout <<"Select the action:\n" <<
         "1) Generating elements\n" <<
         "2) Manual input\n" <<
         "Enter: ";
    handlerInput(&var_random, 1, 2);

    if (var_random == 1)
        generator(var_seq);
    else
        type_seq(var_seq);
}

void type_seq(int var_seq){
    int var_type = 0;
    cout << "Enter the type: \n" <<
         "1) Int\n" <<
         "2) Double\n" <<
         "3) Char\n" <<
         "Enter: ";

    handlerInput(&var_type, 1, 3);
    if (var_type == 1){
        int type = 1;

        if (var_seq == 1){
            menu_actions(type, 1);
        } else {
            menu_actions(type, 2);
        }


    } else if (var_type == 2){
        double type = 5.9;
        if (var_seq == 1){
            menu_actions(type, 1);
        } else {
            menu_actions(type, 2);
        }
    } else {
        char type = 'a';
        if (var_seq == 1){
            menu_actions(type, 1);
        } else {
            menu_actions(type, 2);
        }
    }
}

#include "Sorting.h"

template<typename T>
void menu_actions(T type, int var_seq) {
    int var_constructor = 0;
    print_choose_constructor();
    handlerInput(&var_constructor, 1, 3);
    int size = 0, index = 0;
    T *arr = nullptr;
    T *a = new T[3];
    if (is_same_v<T, int>){
        a[0] = 1;
        a[1] = 2;
        a[2] = 3;
    } else if (is_same_v<T, double>) {
        a[0] = 1.7;
        a[1] = 2.7;
        a[2] = 3.7;
    } else {
        a[0] = 'A';
        a[1] = 'B';
        a[2] = 'C';
    }

    std::shared_ptr<Sequence<T>> sequence;
    ArraySequence<T> otherArr;
    ListSequence<T> otherList;

    T el;

    if (var_constructor == 1){
        if (var_seq == 1)
            sequence = make_shared<ArraySequence<T>>();
        else
            sequence = make_shared<ListSequence<T>>();
    } else if (var_constructor == 2) {
        cout << "Enter the size of the array:";
        cin >> size;
        if (handlerSize(size) == -1)
            return;

        cout << "FILLING AN ARRAY\n";

        arr = new T[size];
        for (int i = 0; i < size; i++){
            cout << "Enter element at index " << i << " :";
            cin >> arr[i];
        }

        if (var_seq == 1)
            sequence = make_shared<ArraySequence<T>>(arr, size);
        else
            sequence = make_shared<ListSequence<T>>(arr, size);;
    } else {
        if (var_seq == 1)
            otherArr = ArraySequence<T>(a, 3);
        else
            otherList = ListSequence<T>(a, 3);;

        if (var_seq == 1)
            sequence = make_shared<ArraySequence<T>>(otherArr);
        else
            sequence = make_shared<ListSequence<T>>(otherList);
    }


    int var_action = 0;
    do {
        print_choose_action();
        handlerInput(&var_action, 1, 7);
        if (var_action == 1){
            add_back(sequence);
        } else if (var_action == 2){
            add_start(sequence);
        } else if (var_action == 3){
            insert(sequence);
        } else if (var_action == 4){
            concat(sequence, var_seq);
        } else if (var_action == 5){
            print_seq(sequence);
        } else if (var_action == 6){
            sortSequence(sequence);
        }
    } while (var_action != 7);
}

template<typename T>
void add_back(std::shared_ptr<Sequence<T>> seq) {
    T el;
    cout << "Enter the element to be added: ";
    cin >> el;
    seq->Append(el);
}


template<typename T>
void add_start(std::shared_ptr<Sequence<T>> seq) {
    T el;
    cout << "Enter the element to be added: ";
    cin >> el;
    seq->Prepend(el);
}

template<typename T>
void insert(std::shared_ptr<Sequence<T>> seq) {
    T el;
    int index;
    cout << "Enter the index of the element\n";
    cin >> index;
    cout << "Enter the element to be added: ";
    cin >> el;
    seq->InsertAt(el, index);
}


template<typename T>
void concat(std::shared_ptr<Sequence<T>> seq, int var_seq) {
    T *a = new T[3];

    if (is_same_v<T, int>){
        a[0] = 1;
        a[1] = 2;
        a[2] = 3;
    } else if (is_same_v<T, double>) {
        a[0] = 1.7;
        a[1] = 2.7;
        a[2] = 3.7;
    } else {
        a[0] = 'A';
        a[1] = 'B';
        a[2] = 'C';
    }
    Sequence<T> *sub;
    if ( var_seq == 1) {
        sub = new ArraySequence<T>();
        for (int i = 0; i < seq->GetSize(); i++){
            sub->Append(seq->Get(i));
        }
        for (int i = 0; i < 3; i++){
            sub->Append(a[i]);
        }
    }
    else {
        sub = new ListSequence<T>();
        for (int i = 0; i < seq->GetSize(); i++){
            sub->Append(seq->Get(i));
        }
        for (int i = 0; i < 3; i++){
            sub->Append(a[i]);
        }
    }
    sub->Print_sequence();
}


template<typename T>
void print_seq(std::shared_ptr<Sequence<T>> seq) {
    seq->Print_sequence();
}

#endif //CLASSSEQUENCE_MENU_H