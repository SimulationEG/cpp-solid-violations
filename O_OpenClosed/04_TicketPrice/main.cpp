#include "TicketOffice.h"
using namespace std;

int main() {
    TicketOffice office;
    office.sell("The Desert", "adult", "sunday");
    office.sell("The Desert", "student", "monday");
    office.sell("The Desert", "child", "friday");
    office.sell("The Desert", "vip", "friday");
}
