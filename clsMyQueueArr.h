#pragma once
#include <iostream>
#include "clsDynamicArray.h"
using namespace std;


template <class T>
class clsMyQueueArr
{

protected:

    clsDynamicArray <T> _List;


public:



    void push(T value) {

        _List.InsertAtEnd(value);

    }

    int Size()
    {
        return _List.Size();

    }


    void Print()

    {
        _List.PrintList();

    }

    void pop()
    {
        _List.DeleteFirstItem();

    }

    T front() {
        return _List.GetItem(0);
    }

    T back() {

        return _List.GetItem(Size() - 1);

    }

    T GetItem(int index) {
        return _List.GetItem(index);

    }

    void Reverse() {
        _List.Reverse();
    }

    void UpdateItem(int index, T value) {
        _List.SetItem(index, value);
    }

    void InsertAfter(int index, T value) {
        _List.InsertAfter(index, value);
    }

    void Clear() {
        _List.Clear();
    }

    void InsertAtFront(T value) {
        _List.InsertAtBeginning(value);
    }

    void InsertAtBack(T value) {
        _List.InsertAtEnd(value);
    }



};
