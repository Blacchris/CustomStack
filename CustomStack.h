#pragma once
#include <iostream>
#include "CustomVector/CustomVector.h"

using namespace std;

template<typename _T>
class Stack {
private:

    using reference    = _T&;
    using value_type   = _T;

    Vector<value_type> data_;

public:
    Stack() {};

    void push(value_type val) {
        data_.push_back(val);
    }

    reference peek() {
        return data_[data_.size() - 1];
    }

    value_type pop() {
        if (isEmpty())
            throw std::runtime_error("stack underflow");
        return data_.pop_back();
    }

    constexpr bool 
    isEmpty() noexcept { return data_.size() == 0; }
};
