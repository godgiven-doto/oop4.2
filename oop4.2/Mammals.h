#pragma once
#include "IEntity.h"


class Mammal : public IEntity {
protected:
    std::string name;
public:
    Mammal(std::string n) : name(n) {}
    std::string getName() const override { return name; }
};

class Human : public Mammal {
public:
    using Mammal::Mammal;
    void describe() const override;
};

class Dog : public Mammal {
public:
    using Mammal::Mammal;
    void describe() const override;
};

class Cow : public Mammal {
public:
    using Mammal::Mammal;
    void describe() const override;
};