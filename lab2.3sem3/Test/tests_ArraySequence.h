#ifndef LAB2_SORT_WITH_SMARTPOINTER_TESTS_ARRAYSEQUENCE_H
#define LAB2_SORT_WITH_SMARTPOINTER_TESTS_ARRAYSEQUENCE_H
#include "../ArraySequence.h"
int test_default_constructor_ARRAY_SEQUENCE() {
    ArraySequence<int> sequence;
    if (sequence.GetSize() == 0) {
        cout << "Test passed: test_default_constructor_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_default_constructor_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_constructor_with_size_ARRAY_SEQUENCE() {
    int size = 5;
    ArraySequence<int> sequence(size);
    if (sequence.GetSize() == size) {
        cout << "Test passed: test_constructor_with_size_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_constructor_with_size_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_constructor_with_array_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ArraySequence<int> sequence(items, count);

    if (sequence.GetSize() == count && sequence.GetFirst() == 1 && sequence.GetLast() == 5) {
        cout << "Test passed: test_constructor_with_array_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_constructor_with_array_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_copy_constructor_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ArraySequence<int> original(items, count);
    ArraySequence<int> copied(original);

    if (copied.GetSize() == original.GetSize() && copied.GetFirst() == original.GetFirst() && copied.GetLast() == original.GetLast()) {
        cout << "Test passed: test_copy_constructor_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_copy_constructor_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_get_first_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ArraySequence<int> sequence(items, count);

    if (sequence.GetFirst() == 1) {
        cout << "Test passed: test_get_first_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_get_first_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_get_last_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ArraySequence<int> sequence(items, count);

    if (sequence.GetLast() == 5) {
        cout << "Test passed: test_get_last_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_get_last_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_get_at_index_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ArraySequence<int> sequence(items, count);

    if (sequence.Get(2) == 3) {
        cout << "Test passed: test_get_at_index_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_get_at_index_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_get_size_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ArraySequence<int> sequence(items, count);

    if (sequence.GetSize() == 5) {
        cout << "Test passed: test_get_size_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_get_size_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_append_ARRAY_SEQUENCE() {
    ArraySequence<int> sequence;

    sequence.Append(1);
    sequence.Append(2);
    sequence.Append(3);

    if (sequence.GetSize() == 3 && sequence.Get(2) == 3) {
        cout << "Test passed: test_append_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_append_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_prepend_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3};
    int count = 3;
    ArraySequence<int> sequence(items, count);

    sequence.Prepend(0);

    if (sequence.GetSize() == 4 && sequence.Get(0) == 0) {
        cout << "Test passed: test_prepend_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_prepend_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_insert_at_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3};
    int count = 3;
    ArraySequence<int> sequence(items, count);

    sequence.InsertAt(0, 1);

    if (sequence.GetSize() == 4 && sequence.Get(1) == 0 && sequence.Get(2) == 2) {
        cout << "Test passed: test_insert_at_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_insert_at_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_concat_ARRAY_SEQUENCE() {
    int items1[] = {1, 2, 3};
    int count1 = 3;
    ArraySequence<int> sequence1(items1, count1);

    int items2[] = {4, 5, 6};
    int count2 = 3;
    ArraySequence<int> sequence2(items2, count2);

    ArraySequence<int>* concatenated = sequence1.Concat(&sequence2);

    if (concatenated->GetSize() == 6 && concatenated->Get(4) == 5) {
        cout << "Test passed: test_concat_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_concat_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_set_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3};
    int count = 3;
    ArraySequence<int> sequence(items, count);

    sequence.Set(1, 0);

    if (sequence.Get(1) == 0) {
        cout << "Test passed: test_set_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_set_ARRAY_SEQUENCE\n";
        return 0;
    }
}

int test_swap_ARRAY_SEQUENCE() {
    int items[] = {1, 2, 3};
    int count = 3;
    ArraySequence<int> sequence(items, count);

    sequence.Swap(0, 2);

    if (sequence.Get(0) == 3 && sequence.Get(2) == 1) {
        cout << "Test passed: test_swap_ARRAY_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_swap_ARRAY_SEQUENCE\n";
        return 0;
    }
}


void test_arraySequence(){
    test_default_constructor_ARRAY_SEQUENCE();
    test_constructor_with_size_ARRAY_SEQUENCE();
    test_copy_constructor_ARRAY_SEQUENCE();
    test_constructor_with_array_ARRAY_SEQUENCE();
    test_get_first_ARRAY_SEQUENCE();
    test_get_at_index_ARRAY_SEQUENCE();
    test_get_last_ARRAY_SEQUENCE();
    test_swap_ARRAY_SEQUENCE();
    test_set_ARRAY_SEQUENCE();
    test_concat_ARRAY_SEQUENCE();
    test_insert_at_ARRAY_SEQUENCE();
    test_prepend_ARRAY_SEQUENCE();
    test_append_ARRAY_SEQUENCE();
    test_get_size_ARRAY_SEQUENCE();
    cout << "_____________________________________________________________\n";
}
#endif //LAB2_SORT_WITH_SMARTPOINTER_TESTS_ARRAYSEQUENCE_H
