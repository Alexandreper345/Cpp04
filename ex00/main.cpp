#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    std::cout << "\n=== Criando animais ===\n" << std::endl;

    Animal* zoo[6];
    zoo[0] = new Dog();
    zoo[1] = new Cat();
    zoo[2] = new Dog();
    zoo[3] = new Cat();
    zoo[4] = new Animal();
    zoo[5] = new Animal();

    std::cout << "\n=== Testando getType() e makeSound() ===\n" << std::endl;
    for (int i = 0; i < 6; ++i) {
        std::cout << "* " << zoo[i]->getType() << " *" << std::endl;
        zoo[i]->makeSound();
    }

    std::cout << "\n=== Testando construtor de cópia ===\n" << std::endl;
    Dog dog1;
    Dog dog2 = dog1;
    Cat cat1;
    Cat cat2;
    cat2 = cat1;

    std::cout << "\nDog1: " << dog1.getType() << std::endl;
    std::cout << "Dog2: " << dog2.getType() << std::endl;
    std::cout << "Cat1: " << cat1.getType() << std::endl;
    std::cout << "Cat2: " << cat2.getType() << std::endl;

    std::cout << "\n=== Testando makeSound() após cópia ===\n" << std::endl;
    dog2.makeSound();
    cat2.makeSound();

    std::cout << "\n=== Limpando memória ===\n" << std::endl;
    for (int i = 0; i < 6; ++i)
        delete zoo[i];

    std::cout << "\n=== Fim do teste brabo ===\n" << std::endl;
    return 0;
}
