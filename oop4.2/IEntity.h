#pragma once
#include <string>
#include <iostream>


class IEntity {
public:
    virtual ~IEntity() {}
    virtual void describe() const = 0;
    virtual std::string getName() const = 0;
};