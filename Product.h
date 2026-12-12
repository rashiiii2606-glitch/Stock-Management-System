
#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
using namespace std;

class Product {

private:
    int productID;
    string productName;
    string category;
    double price;
    int quantity;

public:
    Product(int id, string name, string cat,
            double p, int q);

    

    int getProductID() const;
    void displayProduct() const;

    void updateDetails(string name , string category , int price);
    void AddStock(int quantity);
    void RemoveStock(int quantity);
    int getQuantity();
    double getPrice();

};

#endif
