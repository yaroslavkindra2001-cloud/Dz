#include "Laptop.h"
#include <iostream>

using namespace std;

int Laptop::count = 0;

Laptop::Laptop(
    const char* n,
    double p,
    const char* c,
    const CPU& cpu,
    const SDD& sdd,
    const GPU& gpu,
    const RAM& ram)
    :
    cpu(cpu),
    sdd(sdd),
    gpu(gpu),
    ram(ram)
{
    name = new char[strlen(n) + 1];
    strcpy_s(name, strlen(n) + 1, n);

    color = new char[strlen(c) + 1];
    strcpy_s(color, strlen(c) + 1, c);

    price = p;

    count++;
}

Laptop::Laptop(
    const CPU& cpu,
    const SDD& sdd,
    const GPU& gpu,
    const RAM& ram)
    :
    Laptop("Unknown", 0, "Black",
        cpu, sdd, gpu, ram)
{
}

Laptop::Laptop(const Laptop& other)
    :
    cpu(other.cpu),
    sdd(other.sdd),
    gpu(other.gpu),
    ram(other.ram)
{
    name = new char[strlen(other.name) + 1];
    strcpy_s(name, strlen(other.name) + 1, other.name);

    color = new char[strlen(other.color) + 1];
    strcpy_s(color, strlen(other.color) + 1, other.color);

    price = other.price;

    count++;
}

Laptop::~Laptop()
{
    delete[] name;
    delete[] color;

    count--;
}

const char* Laptop::GetName() const
{
    return name;
}

double Laptop::GetPrice() const
{
    return price;
}

int Laptop::GetCount()
{
    return count;
}

void Laptop::Print() const
{
    cout << "Laptop: " << name << endl;
    cout << "Price: " << price << endl;
    cout << "Color: " << color << endl;
    cout << "CPU: " << cpu.GetModel() << endl;
    cout << "SSD: " << sdd.GetBrand() << endl;
    cout << "GPU: " << gpu.GetName() << endl;
    cout << "RAM: " << ram.GetType() << endl;
    cout << endl;
}