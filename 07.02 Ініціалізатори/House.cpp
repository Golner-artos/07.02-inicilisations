#include "House.h"

House::House(Person& m, int c) : manager(m), count(c)
{
    apartments = new Apartment[count];
}

House::House(const House& other) : manager(other.manager)
{
    count = other.count;
    apartments = new Apartment[count];

    for (int i = 0; i < count; i++)
        apartments[i] = other.apartments[i];
}

House::~House()
{
    delete[] apartments;
}

void House::setApartment(int index, const Apartment& a)
{
    if (index >= 0 && index < count)
        apartments[index] = a;
}

void House::print() const
{
    std::cout << "\nManager:\n";
    manager.print();

    std::cout << "\nHouse apartments:\n";

    for (int i = 0; i < count; i++)
    {
        std::cout << "Apartment #" << i + 1 << std::endl;
        apartments[i].print();
        std::cout << std::endl;
    }
}