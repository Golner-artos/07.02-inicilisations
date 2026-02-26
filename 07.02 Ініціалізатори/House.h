#pragma once
#include "Apartment.h"

class House
{
private:
    Apartment* apartments;
    int count;
    Person& manager;

public:
    House(Person& m, int c);
    House(const House& other);
    ~House();

    void setApartment(int index, const Apartment& a);
    void print() const;
};