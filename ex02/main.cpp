#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>

int main()
{
    const int size = 4;
    AAnimal* zoo[size];

    for (int i = 0; i < size; i++) {
        if (i % 2 == 0)
            zoo[i] = new Dog();
        else
            zoo[i] = new Cat();
    }

    Dog* dog = new Dog();
    dog->setBrainIdea(0, "Chase the cat");
    Dog* dogCopy = new Dog(*dog);
    dogCopy->setBrainIdea(0, "Eat food");

    std::cout << "Dog brain: " << dog->getBrainIdea(0) << std::endl;
    std::cout << "DogCopy brain: " << dogCopy->getBrainIdea(0) << std::endl;

    delete dog;
    delete dogCopy;

    for (int i = 0; i < size; i++)
        delete zoo[i];

    return 0;
}
