#include "FixedDepositAccount.h"
#include "MonthlyFee.h"
#include "SavingsAccount.h"
using namespace std;

int main() {
    SavingsAccount mona("Mona", 1000);
    FixedDepositAccount ali("Ali", 50000);
    SavingsAccount sara("Sara", 300);

    try {
        MonthlyFee().takeFrom({&mona, &ali, &sara});
    } catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }
}
