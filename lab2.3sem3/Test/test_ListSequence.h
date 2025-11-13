#ifndef LAB2_SORT_WITH_SMARTPOINTER_TEST_LISTSEQUENCE_H
#define LAB2_SORT_WITH_SMARTPOINTER_TEST_LISTSEQUENCE_H
#include "../menu.h"

int test_list_sequence_constructor_with_items_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);

    if (sequence.GetSize() == 5 && sequence.Get(3) == 4) {
        cout << "Test passed: test_list_sequence_constructor_with_items_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_constructor_with_items_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_default_constructor_LIST_SEQUENCE() {
    ListSequence<int> sequence;

    if (sequence.GetSize() == 0) {
        cout << "Test passed: test_list_sequence_default_constructor_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_default_constructor_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_copy_constructor_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> original(items, count);
    ListSequence<int> copy(original);

    if (copy.GetSize() == 5 && copy.Get(2) == 3) {
        cout << "Test passed: test_list_sequence_copy_constructor_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_copy_constructor_LIST_SEQUENCE\n";
        return 0;
    }
}
int test_list_sequence_get_first_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);

    if (sequence.GetFirst() == 1) {
        cout << "Test passed: test_list_sequence_get_first_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_get_first_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_get_last_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);

    if (sequence.GetLast() == 5) {
        cout << "Test passed: test_list_sequence_get_last_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_get_last_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_get_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);

    if (sequence.Get(2) == 3) {
        cout << "Test passed: test_list_sequence_get_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_get_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_get_size_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);

    if (sequence.GetSize() == 5) {
        cout << "Test passed: test_list_sequence_get_size_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_get_size_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_append_LIST_SEQUENCE() {
    ListSequence<int> sequence;
    sequence.Append(42);

    if (sequence.GetSize() == 1 && sequence.Get(0) == 42) {
        cout << "Test passed: test_list_sequence_append_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_append_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_prepend_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);
    sequence.Prepend(42);

    if (sequence.GetSize() == 6 && sequence.GetFirst() == 42) {
        cout << "Test passed: test_list_sequence_prepend_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_prepend_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_insert_at_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);
    sequence.InsertAt(42, 2);

    if (sequence.GetSize() == 6 && sequence.Get(2) == 42) {
        cout << "Test passed: test_list_sequence_insert_at_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_insert_at_LIST_SEQUENCE\n";
        return 0;
    }
}


int test_list_sequence_set_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);
    sequence.Set(2, 42);

    if (sequence.Get(2) == 42) {
        cout << "Test passed: test_list_sequence_set_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_set_LIST_SEQUENCE\n";
        return 0;
    }
}

int test_list_sequence_swap_LIST_SEQUENCE() {
    int items[] = {1, 2, 3, 4, 5};
    int count = 5;
    ListSequence<int> sequence(items, count);
    sequence.Swap(1, 3);

    if (sequence.Get(1) == 4 && sequence.Get(3) == 2) {
        cout << "Test passed: test_list_sequence_swap_LIST_SEQUENCE\n";
        return 1;
    } else {
        cout << "Test failed: test_list_sequence_swap_LIST_SEQUENCE\n";
        return 0;
    }
}

void test_listSequence(){
    test_list_sequence_constructor_with_items_LIST_SEQUENCE();
    test_list_sequence_default_constructor_LIST_SEQUENCE();
    test_list_sequence_copy_constructor_LIST_SEQUENCE();
    test_list_sequence_get_first_LIST_SEQUENCE();
    test_list_sequence_swap_LIST_SEQUENCE();
    test_list_sequence_set_LIST_SEQUENCE();
    test_list_sequence_insert_at_LIST_SEQUENCE();
    test_list_sequence_prepend_LIST_SEQUENCE();
    test_list_sequence_append_LIST_SEQUENCE();
    test_list_sequence_get_size_LIST_SEQUENCE();
    test_list_sequence_get_LIST_SEQUENCE();
    test_list_sequence_get_last_LIST_SEQUENCE();
    cout << "_____________________________________________________________\n";
}

#endif //LAB2_SORT_WITH_SMARTPOINTER_TEST_LISTSEQUENCE_H
