#include "ReportExporter.h"
using namespace std;

int main() {
    Report report{"December", 1500};
    ReportExporter exporter;

    exporter.exportTo("json", report);
    exporter.exportTo("csv", report);
    exporter.exportTo("html", report);
}
