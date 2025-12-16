#include "../includes/ClapTrap.hpp"

int main() {
    ClapTrap a("Bob");

    a.attack("Enemy");
    a.takeDamage(5);
    a.beRepaired(3);
    a.takeDamage(20);
    a.attack("Enemy");
    a.beRepaired(5);
    return 0;
}