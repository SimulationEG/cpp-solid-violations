#include "Exam.h"
using namespace std;

int main() {
    Exam exam("Omar", {'A', 'C', 'B', 'D'});
    exam.answer('A');
    exam.answer('C');
    exam.answer('B');
    exam.answer('A');

    cout << exam.score() << endl;
    cout << exam.toHtml() << endl;
    exam.saveCertificate();
    exam.sendSmsToParent("0100");
}
