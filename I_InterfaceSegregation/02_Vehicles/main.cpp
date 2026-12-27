#include "Car.h"
#include "SailBoat.h"
#include "Seaplane.h"
using namespace std;

int main() {
    Car car;
    car.refuel(40);
    car.drive();

    SailBoat boat;
    boat.sail();

    Seaplane plane;
    plane.refuel(300);
    plane.sail();
    plane.fly();
}
