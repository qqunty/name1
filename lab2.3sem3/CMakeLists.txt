cmake_minimum_required(VERSION 3.23)
project(lab2_Sort_with_SmartPointer)

set(CMAKE_CXX_STANDARD 17)

add_executable(lab2_Sort_with_SmartPointer main.cpp Test/Tests.h GeneratingValues.h Sorting.h Test/tests_ArraySequence.h Test/test_ListSequence.h Test/test_ShellSort.h Test/test_QuickSort.h Test/test_InsertionSort.h Test/test_ShakerSort.h)
