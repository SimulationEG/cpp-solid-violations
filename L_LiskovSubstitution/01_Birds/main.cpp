#include "BirdShow.h"
#include "Eagle.h"
#include "Penguin.h"
using namespace std;

int main() {
    Eagle eagle;
    Penguin penguin;

    try {
        BirdShow().start({&penguin, &eagle});
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}
