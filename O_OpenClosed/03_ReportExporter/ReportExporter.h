#pragma once
#include <iostream>
#include <string>
#include "Report.h"
using namespace std;

class ReportExporter {
public:
    void exportTo(const string& format, const Report& report) const {
        if (format == "json") {
            cout << "{ \"title\": \"" << report.title
                 << "\", \"sales\": " << report.sales << " }" << endl;
        } else if (format == "csv") {
            cout << "title,sales" << endl;
            cout << report.title << "," << report.sales << endl;
        } else if (format == "html") {
            cout << "<h1>" << report.title << "</h1><p>"
                 << report.sales << "</p>" << endl;
        } else {
            cout << "Unknown format" << endl;
        }
    }
};
