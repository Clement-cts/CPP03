#include "../includes/ScavTrap.hpp"

int main() {
    ScavTrap Jack("Jack");
    ScavTrap Bob("Bob");

    std::cout << std::endl;
    Jack.attack("Bob");
    Bob.takeDamage(20);
    std::cout << std::endl;
    Bob.attack("Jack");
    Jack.takeDamage(20);
    std::cout << std::endl;
    Jack.beRepaired(10);
    Bob.beRepaired(10);
    std::cout << std::endl;
    Jack.guardGate();
    Bob.guardGate();

    return 0;
}
