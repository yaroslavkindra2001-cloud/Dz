#pragma once
#include <iostream>
using namespace std;

class RAM
{
private:
    char* type;
    int size;

public:
    RAM(const char* t, int s);
    RAM(const RAM& other);
    ~RAM();

    const char* GetType() const;
};