#pragma once
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;


template <class T>
class clsQueue
{

protected:

    clsDblLinkedList <T> _List;

public:

    

    void Push(T value) {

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

    void Pop()
    {
        _List.DeleteFirstNode();

    }

    T Front() {
        return _List.GetItem(0);
    }

    T Back() {

        return _List.GetItem(Size()-1);

    }

    T GetItem(int index) {
        return _List.GetItem(index);

    }

    void Reverse() {
        _List.Reverse();
    }

    void UpdateItem(int index, T value) {
        _List.UpdateItem(index, value);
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
