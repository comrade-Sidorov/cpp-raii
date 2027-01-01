#pragma once

#include <cstddef>

class Buffer
{
    public: 
        explicit Buffer(std::size_t size);
        ~Buffer();
        

        Buffer& operator=(const Buffer& other);
        Buffer(const Buffer& other);

        std::size_t size()  const noexcept;
        unsigned char * data() noexcept;
        const unsigned char* data() const noexcept;
    
    private:
        unsigned char* data_;
        std::size_t size_;
};