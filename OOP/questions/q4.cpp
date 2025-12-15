// 1. Yor are required to design an inventory management system for a store. The system comprises two classes, namely 'Product' and 'Store'. The 'Product' class represents individual products in the inventory and includes private data members for the product's ProductName, ProductID, and ProductQuantity. A parameterized constructor initializes these attributes, and accessor functions retrieve the product's details. Additionally, a friend function named restockProducts is declared within the 'Product' class, allowing it to access and modify the private ProductQuantity member. The 'Store' class is designed to contain an array of 'Product' objects (array size 3). It features a friend function named restockProducts, which takes a 'Store' object, a ProductID, and a restockAmount. This friend function utilizes the restockProducts function of the 'Product' class to restock a specific product based on its ID. Write a full program in c++ to accomplish the following driver pseudo code.
/* int main () {
Product products [3] = {object initialization ...? };
Store s1(products);
int productIdToRestock = 102;
int restockAmount = 10;
restockProducts (s1, productIdToRestock, restockAmount);
for (int i = 0; i < 3; ++i) {
cout << "Product:" << products [i]. getProductName ()
<< ",ID:" << products [i].getProductId()
<< ",Quantity:" << products[i].getQuantity() << endl;
}
return 0;
} */

#include <iostream>
using namespace std;

class Store; 
class Product
{
private:
    string ProductName;
    int ProductID;
    int ProductQuantity;

public:
    Product(string name, int id, int qnt)
    {
        ProductName = name;
        ProductID = id;
        ProductQuantity = qnt;
    }

    string getName()
    {
        return ProductName;
    }
    int getID()
    {
        return ProductID;
    }
    int getQuantity()
    {
        return ProductQuantity;
    }

    friend void restockProducts(Store &st, int id, int amount);
};

class Store
{
public:
    Product *products;

    Store(Product p[3]){
        products = p;
    }
    friend void restockProducts(Store &st, int id, int amount);
};

void restockProducts(Store &st, int id, int amount)
{
    for (int i = 0; i < 3; i++)
    {
        if (st.products[i].ProductID == id)
        {
            st.products[i].ProductQuantity += amount;
        }
    }
}

int main()
{
    Product products[3] = { Product("Pen", 101, 5),
        Product("Pencil", 102, 3),
        Product("Notebook", 103, 8)};
    Store s1(products);
    int productIdToRestock = 102;
    int restockAmount = 10;
    restockProducts(s1, productIdToRestock, restockAmount);
    for (int i = 0; i < 3; ++i)
    {
        cout << "Product:" << products[i].getName()
             << ",ID:" << products[i].getID()
             << ",Quantity:" << products[i].getQuantity() << endl;
    }
    return 0;
}