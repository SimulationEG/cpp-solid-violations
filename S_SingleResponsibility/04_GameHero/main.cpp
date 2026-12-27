#include "Hero.h"
using namespace std;

int main() {
    Hero hero("Ziad");
    Monster rat("Rat", 10), wolf("Wolf", 10);

    hero.handleKey('d');
    hero.handleKey('d');
    hero.draw();

    hero.attack(rat);
    hero.attack(wolf);
    hero.draw();

    hero.handleKey('s');
}
