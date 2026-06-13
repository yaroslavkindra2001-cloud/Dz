#pragma once
#include <iostream>
using namespace std;

class GPU
{
private:
    char* name;
    int memory;

public:
    GPU(const char* n, int m);
    GPU(const GPU& other);
    ~GPU();

    const char* GetName() const;
};