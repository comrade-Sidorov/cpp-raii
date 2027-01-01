#include "Buffer.hpp"
#include <iostream>
#include <algorithm>

Buffer::Buffer(std::size_t size)
    : data_(size ? new unsigned char[size] : nullptr),
    size_(size)
    {
        
    }

Buffer::~Buffer(){
    delete[] data_;
}

Buffer::Buffer(const Buffer& other)
    : data_(other.size_ ? new unsigned char[other.size_] : nullptr)
    , size_(other.size_) 
{
        if(size_ > 0) {
            std::copy(other.data_, other.data_ + size_, data_);
        }

}

Buffer& Buffer::operator=(const Buffer& other) {
    if(this == &other) { // 1. self-assignment check
        return *this;
    }

    unsigned char* new_data = other.size_ ? new unsigned char[other.size_] : nullptr; // 2. выделить новый ресурс ДО освобождения старого

    if(other.size_ > 0) { // 3. скопировать (guard от UB как в ctor)
        std::copy(other.data_, other.data_ + other.size_, new_data);
    }

    delete[] data_;

    data_ = new_data;
    size_ = other.size_;

    return *this;

}

std::size_t Buffer::size() const noexcept {
    return size_;
}

unsigned char* Buffer::data() noexcept{
    return data_;
}

const unsigned char* Buffer::data() const noexcept{
    return data_;
}