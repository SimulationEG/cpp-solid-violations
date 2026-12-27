#include "UserAccount.h"
using namespace std;

int main() {
    UserAccount user("mona@mail.com", "cairo2026");
    user.saveToFile();
    user.sendWelcomeEmail();

    try {
        user.changePassword("123");
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}
