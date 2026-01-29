#include "AAnimal.hpp"
#include <iostream>

AAnimal::AAnimal() : type("Animal") {
    std::cout << "AAnimal constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &other) {
    *this = other;
}

AAnimal& AAnimal::operator=(const AAnimal &other) {
    if (this != &other)
        type = other.type;
    return *this;
}

AAnimal::~AAnimal() {
    std::cout << "AAnimal destructor called" << std::endl;
}

std::string AAnimal::getType() const {
    return type;
}
