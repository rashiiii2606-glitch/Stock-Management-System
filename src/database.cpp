
#include "../include/database.h"
#include <iostream>

using namespace std;

// Constructor
Database::Database() {
    db = nullptr;
}

// Destructor
Database::~Database() {

    if (db != nullptr) {
        sqlite3_close(db);
    }
}


// Connect to database
bool Database::connect(const string& path) {

    int result = sqlite3_open(path.c_str(), &db);

    if (result != SQLITE_OK) {

        cout << "Database connection failed!\n";

        if (db != nullptr) {
            cout << sqlite3_errmsg(db) << "\n";
            sqlite3_close(db);
            db = nullptr;
        }

        return false;
    }

    cout << "Database connected successfully!\n";

    return true;
}


// Create Products table
bool Database::createProductsTable() {

    const char* sql = R"(
        CREATE TABLE IF NOT EXISTS Products (

            id INTEGER PRIMARY KEY,
            name TEXT NOT NULL,
            category TEXT NOT NULL,
            price REAL NOT NULL CHECK(price >= 0),
            quantity INTEGER NOT NULL CHECK(quantity >= 0)

        );
    )";

    char* errorMessage = nullptr;

    int result = sqlite3_exec(
        db,
        sql,
        nullptr,
        nullptr,
        &errorMessage
    );

    if (result != SQLITE_OK) {

        cout << "Table creation failed!\n";

        if (errorMessage != nullptr) {
            cout << errorMessage << "\n";
            sqlite3_free(errorMessage);
        }

        return false;
    }

    cout << "Products table created successfully!\n";

    return true;
}
