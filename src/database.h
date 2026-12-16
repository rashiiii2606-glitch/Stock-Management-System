
#ifndef DATABASE_H
#define DATABASE_H

#include "../third_party/sqlite/sqlite.h"
#include <string>

class Database {

private:
    sqlite3* db;

public:
    Database();
    ~Database();

    bool connect(const std::string& path);
    bool createProductsTable();
};

#endif
