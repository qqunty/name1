#ifndef CLASSSEQUENCE_SEQUENCE_H
#define CLASSSEQUENCE_SEQUENCE_H
template  <class T>
class Sequence {
public:
    virtual T GetFirst() = 0;
    virtual T GetLast() = 0;
    virtual T Get(int index) = 0;
    virtual Sequence<T>* GetSubsequence(int startIndex, int endIndex) = 0;
    virtual int GetSize() = 0;

    virtual void Append(T item) = 0;
    virtual void Prepend(T item) = 0;
    virtual void InsertAt(T item, int index) = 0;
    virtual Sequence<T>* Concat(Sequence<T> *ptrSequence) = 0;
    virtual Sequence<T>* Copy() = 0;
    virtual void Swap(int index1, int index2) = 0;
    virtual void Set(int index, T value) = 0;

    virtual void Print_sequence() = 0;
};
#endif //CLASSSEQUENCE_SEQUENCE_H
