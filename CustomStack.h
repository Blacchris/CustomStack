#pragma once
#include <iostream>
#include "CustomVector/CustomVector.h"

using namespace std;

template<typename T>
class Stack {
private:

    using reference  = T&;

    Vector<T> data_;

public:
    Stack() {};

    void push(T val) {
        data_.push_back(val);
    }

    reference peek() {
        return data_[data_.size() - 1];
    }

    T pop() {
        if (isEmpty())
            throw std::runtime_error("stack underflow");
        return data_.pop_back();
    }

    bool isEmpty() {
        return data_.size() == 0;
    }
};
