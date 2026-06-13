#pragma once

#include "CPU.h"
#include "SDD.h"
#include "GPU.h"
#include "RAM.h"

class Laptop
{
private:
    CPU cpu;
    SDD sdd;
    GPU gpu;
    RAM ram;

    char* name;
    double price;
    char* color;

    static int count;

public:
    Laptop(
        const char* n,
        double p,
        const char* c,
        const CPU& cpu,
        const SDD& sdd,
        const GPU& gpu,
        const RAM& ram);

    Laptop(
        const CPU& cpu,
        const SDD& sdd,
        const GPU& gpu,
        const RAM& ram);

    Laptop(const Laptop& other);

    ~Laptop();

    const char* GetName() const;
    double GetPrice() const;

    static int GetCount();

    void Print() const;
};