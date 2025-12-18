#include "../includes/FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap() {
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
    std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(const std::string &name) : ClapTrap(name) {
    _hitPoints = 100;
    _energyPoints = 100;
    _attackDamage = 30;
    std::cout << "FragTrap constructor called for " << _name << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other) {
    *this = other;
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;
}

void FragTrap::attack(const std::string &target) {
    if (_hitPoints <= 0 || _energyPoints <= 0) {
        std::cout << "FragTrap " << _name << " cannot attack" << std::endl;
        return;
    }
    _energyPoints--;
    std::cout << "FragTrap " << _name
                << " attacks " << target
                << ", causing " << _attackDamage
                << " points of damage!" << std::endl;
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap destructor called for " << _name << std::endl;
}

void FragTrap::highFivesGuys(void) {
    if (_hitPoints <= 0) {
        std::cout << "FragTrap " << _name
                    << " is dead and cannot high five"  << std::endl;
        return;
    }
    std::cout << "FragTrap " << _name << " requests a high five" << std::endl;
}