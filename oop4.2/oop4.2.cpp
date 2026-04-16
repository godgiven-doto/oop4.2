#include <iostream>
#include <vector>
#include <typeinfo>
#include "Mammals.h"

int main() {

    std::vector<IEntity*> entities;

    entities.push_back(new Human("Robert"));
    entities.push_back(new Dog("Max"));
    entities.push_back(new Cow("Daisy"));

    std::cout << "--- Interface-based Polymorphism Verification ---" << std::endl;

    for (const auto& entity : entities) {
  
        std::cout << "Runtime Type: " << typeid(*entity).name() << std::endl;
        entity->describe();
        std::cout << "-------------------------------------------------" << std::endl;
    }


    for (auto entity : entities) delete entity;

    return 0;
}