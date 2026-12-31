#include "Buffer.hpp"

Buffer::Buffer(std::size_t size)
    : data_(size ? new unsigned char[size] : nullptr),
    size_(size)
    {
        
    }

Buffer::~Buffer(){
    delete[] data_;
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