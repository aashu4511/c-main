#include <iostream>
#include <string>

using namespace std;

class Product {
public:
    int productId;
    string productName;
    float productPrice;
    int monthlySales[12];
    int totalQuantity; // Declared to store the sum of monthly sales

    void GetData() {
        cout << "Enter Product ID: ";
        cin >> productId;
        cin.ignore(); // Clears the input buffer before reading a string
        
        cout << "Enter Product Name: ";
        getline(cin, productName); // Allows names with spaces
        
        cout << "Enter Product Price: ";
        cin >> productPrice;
        
        cout << "Enter Monthly Sales:\n";
        totalQuantity = 0; // Initialize total before the loop
        for (int i = 0; i < 12; i++) {
            cout << "Month " << i + 1 << ": ";
            cin >> monthlySales[i];
            totalQuantity += monthlySales[i]; // Accumulate total quantity
        }
    }

    float totalBill() {
        return totalQuantity * productPrice;
    }

    void Display() {
        cout << "\n--- Product Details ---" << endl;
        cout << "Product ID: " << productId << endl;
        cout << "Product Name: " << productName << endl;
        cout << "Product Price: $" << productPrice << endl;
        cout << "Total Quantity Sold: " << totalQuantity << endl;
        cout << "Total Bill: $" << totalBill() << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of products: ";
    cin >> n;

    // Dynamically allocate memory for n products
    Product* p = new Product[n];

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for product " << i + 1 << ":" << endl;
        p[i].GetData();
    }

    for (int i = 0; i < n; i++) {
        p[i].Display();
    }

    // Free the dynamically allocated memory
    delete[] p;

    return 0;
}