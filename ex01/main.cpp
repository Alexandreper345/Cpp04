#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>

int main()
{
    const int size = 4;
    Animal* zoo[size];

    for (int i = 0; i < size; ++i) {
        if (i % 2 == 0)
            zoo[i] = new Dog();
        else
            zoo[i] = new Cat();
    }

    std::cout << "\n=== Testando Brain ===\n" << std::endl;

    Dog* dog = new Dog();
    dog->setBrainIdea(0, "Chase the cat");
    Dog* dogCopy = new Dog(*dog); // deep copy
    dogCopy->setBrainIdea(0, "Eat food");

    std::cout << "Dog brain: " << dog->getBrainIdea(0) << std::endl;
    std::cout << "DogCopy brain: " << dogCopy->getBrainIdea(0) << std::endl;

    delete dog;
    delete dogCopy;

    std::cout << "\n=== Limpando zoo ===\n" << std::endl;
    for (int i = 0; i < size; ++i)
        delete zoo[i];

    return 0;
}
