#include "LoginService.h"
using namespace std;

int main() {
    LoginService service;
    cout << service.login("mona", "cairo2026") << endl;
    cout << service.login("ali", "1234") << endl;
}
