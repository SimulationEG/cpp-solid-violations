#include "FineDesk.h"
using namespace std;

int main() {
    FineDesk desk;
    desk.giveReceipt("Mona", 366);   // not late
    desk.giveReceipt("Ali", 1);      // the amount depends on the day you run it
}
