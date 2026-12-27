#include "ParkingTicket.h"
using namespace std;

int main() {
    ParkingTicket ticket("ABC 123", 4, true);
    ticket.print();
    ticket.addToDailyReport();
    ticket.openGate();
}
