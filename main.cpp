#include "../include/Database.h"
#include "../include/Product.h"
#include "../include/Inventory.h"

int main() {
    Database database;

if (!database.connect("data/inventory.db")) {
    return 1;
}

if (!database.createProductsTable()) {
    return 1;
}
  
Inventory inventory;
    int choice ;

    do{
        cout<<"================================"<<endl;
        cout << "1. Add Product" << endl;
        cout << "2. Delete Product" << endl;
        cout << "3. Search Product" << endl;
        cout << "4. Show Inventory" << endl;
        cout << "5. Update Product Details" << endl;
        cout << "6. Stock IN" << endl;
        cout << "7. Stock OUT" << endl;
        cout << "8. Low Stock Alert" << endl;
        cout << "9. Calculate Inventory Value" << endl;
        cout << "10.Exit" << endl; 
        cout<<"================================"<<endl;
        cin >> choice;

        switch (choice) {
            case 1:
                inventory.addProduct();
                break;
            case 2:
                inventory.deleteProduct();
                break;
            case 3:
                inventory.searchProduct();
                break;
            case 4:
                inventory.ShowInventory();
                break;
            case 5:
                inventory.updateProductDetails();
                break;
            case 6:
                inventory.StockIN();
                break;
            case 7:
                inventory.StockOUT();
                break;
            case 8:
                inventory.LowStockAlert();
                break;
            case 9:
                inventory.CalculateInventoryValue();
                break;
            case 10:
                cout << "Thank you for using Stock Management System!"<< endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 10);

}
