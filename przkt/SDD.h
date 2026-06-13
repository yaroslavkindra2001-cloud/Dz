#pragma once
#include <iostream>
using namespace std;

class SDD
{
private:
    char* brand;
    int capacity;

public:
    SDD(const char* b, int c);
    SDD(const SDD& other);
    ~SDD();

    const char* GetBrand() const;
};