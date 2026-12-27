#pragma once
#include <string>
#include "FileLogger.h"
#include "MySqlUserTable.h"
using namespace std;

class LoginService {
public:
    bool login(const string& name, const string& password) const {
        string saved = users_.passwordOf(name);
        bool ok = !saved.empty() && saved == password;
        logger_.write(name + (ok ? " logged in" : " failed"));
        return ok;
    }

private:
    MySqlUserTable users_;
    FileLogger logger_;
};
