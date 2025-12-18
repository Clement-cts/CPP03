#include "../includes/ScavTrap.hpp"
#include "../includes/FragTrap.hpp"
#include "../includes/ClapTrap.hpp"
#include "../includes/DiamondTrap.hpp"

int main() {
    std::cout << "=== Construction ===" << std::endl;
    ClapTrap base("Base");
    ScavTrap Jack("Jack");
    FragTrap Bob("Bob");
    DiamondTrap Alex("Alex");

    std::cout << "\n=== Fight ===" << std::endl;
    Jack.attack("Bob");
    Bob.takeDamage(20);
    std::cout << std::endl;
    Bob.attack("Jack");
    Jack.takeDamage(20);
    std::cout << std::endl;
    Alex.attack("Training dummy");

    std::cout << "\n=== Repair ===" << std::endl;
    Jack.beRepaired(10);
    Bob.beRepaired(10);
    Alex.beRepaired(10);

    std::cout << "\n=== Abilities ===" << std::endl;
    Jack.guardGate();
    Bob.highFivesGuys();
    Alex.whoAmI();

    std::cout << "\n=== Energy Drain ===" << std::endl;
    for (int i = 0; i < 5; ++i)
        Alex.attack("Trainin");

    std::cout << "\n=== Dead ===" << std::endl;
    Alex.takeDamage(200);
    Alex.attack("Ghost");
    Alex.beRepaired(10);
    Alex.whoAmI();

    return 0;
}
