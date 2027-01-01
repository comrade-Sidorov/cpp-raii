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

std::size_t Buffer::size() const noexcept {
    return size_;
}

unsigned char* Buffer::data() noexcept{
    return data_;
}

const unsigned char* Buffer::data() const noexcept{
    return data_;
}