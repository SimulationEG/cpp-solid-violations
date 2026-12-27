#include "BookPrinter.h"
#include "MemoryStorage.h"
#include "OldArchive.h"
using namespace std;

int main() {
    MemoryStorage memory;
    memory.add("C++ Basics");
    memory.add("Clean Code");
    memory.remove("C++ Basics");
    memory.backup();

    OldArchive archive;
    BookPrinter printer;
    printer.print(memory);
    printer.print(archive);
}
