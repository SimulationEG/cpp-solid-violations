#include "BikeCourier.h"
#include "DroneCourier.h"
#include "Shop.h"
using namespace std;

void run(const Courier& courier) {
    try {
        Shop().send(courier);
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}

int main() {
    run(Courier());
    run(DroneCourier());
    run(BikeCourier());
}
