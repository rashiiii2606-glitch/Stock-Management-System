#include "../include/Product.h"
#include "../include/Inventory.h"

void Inventory ::addProduct(){

    int id;
    cout<<"Enter Product ID: ";
    cin>>id;
    for(auto &Product:Products){
        if(Product.getProductID()==id){
            cout<<"Product with this ID already exists!" << endl;
            return;
        }
    }
    
    int quantity;
    cout<<"Enter Product Quantity: ";
    cin>>quantity;

    int price ;
    cout<<"Enter Product Price: ";
    cin>>price;

    if(price<0 || quantity <0){
        cout<<"Invalid Input" << endl;
        return;
    }

    string category;
    cin.ignore();
    cout<<"Enter Product Category: ";
    getline(cin, category);

    string name;
    cout<<"Enter Product Name: ";
    getline(cin, name);

    Product P(id, name, category, price, quantity);
    Products.push_back(P);

}


void Inventory::deleteProduct(){
  
    int id ;
    cout << "\nEnter Product ID to delete: ";
    cin>>id;
    for(int i=0 ; i < Products.size(); i++){

        if(id==Products[i].getProductID()){
            Products.erase(Products.begin()+i);
            cout << "Product deleted successfully!" << endl;
            return;
        }

    }
    cout<<"Product not found" << endl;
    return;

}


void Inventory::searchProduct(){
    int id ;
    cout<< "\nEnter Product ID to search: ";
    cin>>id;
    for(auto &Product : Products){
        if(id==Product.getProductID()){
            cout << "Product found!" << endl;
            return;
        }
    }
    cout<<"Product not found" << endl;
    return ;
}

void Inventory::ShowInventory (){
  if(Products.empty()){
    cout<<"Inventory is empty" << endl;
    return;
  } 
  else{
  for(auto &Product : Products){
    Product.displayProduct();
  }
  }
}

void Inventory::updateProductDetails(){
 int id ;
 cout <<"Enter ID to update : " << endl;
 cin>>id;
 for(auto &product: Products){

    if(id == product.getProductID()){
      
        string name ;
        string category;
        int price ;
        cout<<"Enter new name: " << endl;
        cin.ignore();
        getline(cin,name);
        cout<<"Enter new category: " << endl;
        getline(cin, category);
        cout<<"Enter new Price: " << endl;
        cin>>price ;
        product.updateDetails(name , category , price);
        return;
    }
 }
 cout<<"Product with this ID not found! " << endl;
}

void Inventory::StockIN(){
 int id ;
 cout <<"Enter ID to increase stock : " << endl;
 cin>>id;
 for(auto &product: Products){
    
    if(id == product.getProductID()){
    int quantity;
    cout <<"Enter quantity to add: " << endl;
    cin>>quantity;
    product.AddStock(quantity);
     cout << "Stock added successfully!\n";
    cout << "New Quantity: " << product.getQuantity() << "\n";
    return;
    }
  }    
  cout<<"No ID found! " << endl;
}

void Inventory::StockOUT(){
 int id ;
 cout <<"Enter ID to decrease stock : " << endl;
 cin>>id;
 for(auto &product: Products){
    
    if(id == product.getProductID()){
    int quantity;
    cout <<"Enter quantity to remove: " << endl;
    cin>>quantity;
    
    product.RemoveStock(quantity);
    return;
    }
  }    
  cout<<"No ID found! " << endl;
}

void Inventory::LowStockAlert(){
    int threshold;
    cout<<"Enter threshold value" << endl;
    cin>>threshold ;
    if(threshold<0){
       cout<<"Invalid threshold" << endl;
    }
    bool found = false ;
    for( auto &product: Products ){
        if(product.getQuantity()<threshold){
            found=true ;
            cout<<product.getProductID() << endl;
        }
    }   
    if(found==false)
    cout<<"No products below threshold" << endl;
}

void Inventory:: CalculateInventoryValue(){
    int sum=0;
    for( auto &product: Products){
        sum= sum + product.getPrice()*product.getQuantity();
    }
    cout<<"Total Inventory value is: Rs" << sum << endl;
}



