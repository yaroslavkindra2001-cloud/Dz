#include "RAM.h"

RAM::RAM(const char* t, int s)
{
    type = new char[strlen(t) + 1];
    strcpy_s(type, strlen(t) + 1, t);

    size = s;
}

RAM::RAM(const RAM& other)
{
    type = new char[strlen(other.type) + 1];
    strcpy_s(type, strlen(other.type) + 1, other.type);

    size = other.size;
}

RAM::~RAM()
{
    delete[] type;
}

const char* RAM::GetType() const
{
    return type;
}