#include "House.h"

int main()
{
    Person manager("Ivan Manager", 45);

    Person p1("Oleg", 30);
    Person p2("Alex", 28);
    Person p3("Max", 20);

    Apartment ap1(2);
    ap1.setPerson(0, p1);
    ap1.setPerson(1, p2);

    Apartment ap2(1);
    ap2.setPerson(0, p3);

    House house(manager, 2);

    house.setApartment(0, ap1);
    house.setApartment(1, ap2);

    house.print();

    return 0;
}