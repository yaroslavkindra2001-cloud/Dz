#include "Laptop.h"

int main()
{
    CPU cpu("Intel Core i7", 8, 3.8);
    SDD sdd("Samsung", 1000);
    GPU gpu("RTX 1080", 8);
    RAM ram("DDR4", 16);

    Laptop laptop1(
        "ASUS",
        75000,
        "Black",
        cpu,
        sdd,
        gpu,
        ram);

    Laptop laptop2(laptop1);

    laptop1.Print();
    laptop2.Print();

    cout << "Laptop count = "
        << Laptop::GetCount()
        << endl;

    return 0;
}