#include "SDD.h"

SDD::SDD(const char* b, int c)
{
    brand = new char[strlen(b) + 1];
    strcpy_s(brand, strlen(b) + 1, b);

    capacity = c;
}

SDD::SDD(const SDD& other)
{
    brand = new char[strlen(other.brand) + 1];
    strcpy_s(brand, strlen(other.brand) + 1, other.brand);

    capacity = other.capacity;
}

SDD::~SDD()
{
    delete[] brand;
}

const char* SDD::GetBrand() const
{
    return brand;
}