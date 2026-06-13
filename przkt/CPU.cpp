#include "CPU.h"

CPU::CPU(const char* m, int c, double f)
{
    model = new char[strlen(m) + 1];
    strcpy_s(model, strlen(m) + 1, m);

    cores = c;
    frequency = f;
}

CPU::CPU(const CPU& other)
{
    model = new char[strlen(other.model) + 1];
    strcpy_s(model, strlen(other.model) + 1, other.model);

    cores = other.cores;
    frequency = other.frequency;
}

CPU::~CPU()
{
    delete[] model;
}

const char* CPU::GetModel() const
{
    return model;
}