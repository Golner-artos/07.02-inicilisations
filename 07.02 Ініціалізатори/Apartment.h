#pragma once
#include "Person.h"

class Apartment
{
private:
    Person* people;
    int count;

public:
    Apartment(int c = 0);
    Apartment(const Apartment& other);
    Apartment& operator=(const Apartment& other);
    ~Apartment();

    void setPerson(int index, const Person& p);
    void print() const;
};