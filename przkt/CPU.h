#pragma once
#include <iostream>
using namespace std;

class CPU
{
private:
    char* model;
    int cores;
    double frequency;

public:
    CPU(const char* m, int c, double f);
    CPU(const CPU& other);
    ~CPU();

    const char* GetModel() const;
};