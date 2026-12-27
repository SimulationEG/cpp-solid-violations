#include "History.h"
#include "SortedNumberList.h"
using namespace std;

int main() {
    History history;

    NumberList list;
    history.remember(list, 9);
    history.remember(list, 5);

    SortedNumberList sorted;
    history.remember(sorted, 9);
    history.remember(sorted, 5);
}
