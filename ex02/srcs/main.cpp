#include "../includes/ScavTrap.hpp"
#include "../includes/FragTrap.hpp"
#include "../includes/ClapTrap.hpp"

int main() {
    std::cout << "=== Construction ===" << std::endl;
    ClapTrap base("Base");
    ScavTrap Jack("Jack");
    FragTrap Bob("Bob");

    std::cout << "\n=== Fight ===" << std::endl;
    Jack.attack("Bob");
    Bob.takeDamage(20);
    std::cout << std::endl;
    Bob.attack("Jack");
    Jack.takeDamage(20);

    std::cout << "\n=== Repair ===" << std::endl;
    Jack.beRepaired(10);
    Bob.beRepaired(10);

    std::cout << "\n=== Abilities ===" << std::endl;
    Jack.guardGate();
    Bob.highFivesGuys();

    std::cout << "\n=== Energy Drain ===" << std::endl;
    for (int i = 0; i < 5; ++i)
        Jack.attack("Trainin");

    std::cout << "\n=== Dead ===" << std::endl;
    Bob.takeDamage(200);
    Bob.attack("Ghost");
    Bob.beRepaired(10);
    Bob.highFivesGuys();

    return 0;
}
