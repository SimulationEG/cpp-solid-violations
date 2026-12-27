#include "AirConditioner.h"
#include "DoorLock.h"
#include "GoodNightButton.h"
#include "Lamp.h"
using namespace std;

int main() {
    Lamp lamp;
    AirConditioner ac;
    DoorLock door;

    lamp.turnOn();
    ac.turnOn();
    GoodNightButton().press(lamp, ac, door);
}
