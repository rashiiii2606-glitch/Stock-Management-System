
#include "../include/Product.h"

Product::Product(int id, string name, string cat,
                 double p, int q) {

    productID = id;
    productName = name;
    category = cat;
    price = p;
    quantity = q;
}

int Product::getProductID() const{
    return productID;
} 

void Product:: displayProduct() const {
    cout << "ProductID: " << productID << endl;
    cout << "Product Name: " << productName << endl;
    cout << "Category: " << category << endl;
    cout << "Price : " << price << endl;
    cout << "Quantity: "<< quantity<< endl;
}

void Product::updateDetails(string name , string cat , int p){
    productName = name ;
    category = cat;
    price = p;

}

void Product:: AddStock(int q){
    quantity = quantity+q;
}

void Product:: RemoveStock(int q){
if (q>quantity){
    cout<<"Not enough stock available !" << endl;
}else{
    quantity-=q;
}
}

int Product:: getQuantity(){
    return quantity;
}

double Product:: getPrice(){
    return price;
}
