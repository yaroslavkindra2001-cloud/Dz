#include "GPU.h"

GPU::GPU(const char* n, int m)
{
    name = new char[strlen(n) + 1];
    strcpy_s(name, strlen(n) + 1, n);

    memory = m;
}

GPU::GPU(const GPU& other)
{
    name = new char[strlen(other.name) + 1];
    strcpy_s(name, strlen(other.name) + 1, other.name);

    memory = other.memory;
}

GPU::~GPU()
{
    delete[] name;
}

const char* GPU::GetName() const
{
    return name;
}