#ifndef INVENTORY_H
#define INVENTORY_H

#include <bits/stdc++.h>
#include "../include/Product.h"
using namespace std;

class Inventory{
   private:
    vector<Product>Products;

    public:
    void addProduct();
    void deleteProduct();
    void searchProduct();
    void ShowInventory();

    void updateProductDetails();
    void StockIN();
    void StockOUT();
    void LowStockAlert();
    void CalculateInventoryValue();
    
};







#endif
