#include "Mammals.h"

void Human::describe() const {
    std::cout << "Type: Human | Name: " << name << std::endl;
}

void Dog::describe() const {
    std::cout << "Type: Dog   | Name: " << name << " (Barking...)" << std::endl;
}

void Cow::describe() const {
    std::cout << "Type: Cow   | Name: " << name << " (Mooing...)" << std::endl;
}