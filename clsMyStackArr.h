#pragma once
#include <iostream>
#include "clsMyQueueArr.h"
using namespace std;


template <class T>
class clsMyStackArr :public clsMyQueueArr<T>
{

public:

    void Push(T value) {

        clsMyQueueArr <T>::_List.InsertAtBeginning(value);

    }



    T Top() {
        return  clsMyQueueArr<T>::front();
    }

    T Bottom() {

        return  clsMyQueueArr<T>::back();

    }


};
