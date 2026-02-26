#pragma once
#include <iostream>
using namespace std;

class Person
{
private:
    char* name;
    int age;

public:
    Person(const char* n = "Unknown", int a = 0);
    Person(const Person& other);
    Person& operator=(const Person& other);
    ~Person();

    void print() const;
};