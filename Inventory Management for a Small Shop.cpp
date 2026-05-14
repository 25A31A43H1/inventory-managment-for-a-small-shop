#include <iostream>
using namespace std;

struct Product {
    int id;
    string name, category;
    float price;
};

struct CartItem {
    int id;
    string name;
    float price;
};

// Product List
Product products[] = {
    {1, "Rice",     "Groceries", 50},
    {2, "Sugar",    "Groceries", 45},
    {3, "Turmeric", "Spices",    30},
    {4, "Oil",      "Oils",      150},
    {5, "Biscuits", "Snacks",    10},
    {6, "Soap",     "Personal",  40}
};

CartItem cart[20];
int productCount = 6, cartCount = 0;

// Add to Cart Function
void addToCart(int id) {
    for (int i = 0; i < productCount; i++) {
        if (products[i].id == id) {
            cart[cartCount++] = {id, products[i].name, products[i].price};
            cout << "✔ Item added (1 unit)\n";
            return;
        }
    }
    cout << "❌ Invalid product ID\n";
}

// Browse Category Function
void browseCategory() {
    cout << "\nChoose a Category:\n";
    cout << "1. Groceries\n2. Spices\n3. Oils\n4. Snacks\n5. Personal\n";

    int choice;
    cin >> choice;

    string cat[] = {"", "Groceries", "Spices", "Oils", "Snacks", "Personal"};

    cout << "\nProducts Available:\n";
    cout << "(Each selection adds 1 unit like 1 bag/packet)\n";

    for (int i = 0; i < productCount; i++) {
        if (products[i].category == cat[choice]) {
            cout << products[i].id << " - "
                 << products[i].name << " - ₹"
                 << products[i].price << endl;
        }
    }

    int id;
    cout << "\nEnter Product ID to add: ";
    cin >> id;

    addToCart(id);
}

// View Cart Function
void viewCart() {
    if (cartCount == 0) {
        cout << "\nCart is empty\n";
        return;
    }

    float total = 0;

    cout << "\nYour Cart:\n";
    for (int i = 0; i < cartCount; i++) {
        cout << cart[i].name << " = ₹" << cart[i].price << endl;
        total += cart[i].price;
    }

    cout << "Total Amount: ₹" << total << endl;

    float money;
    cout << "Enter amount paid: ";
    cin >> money;

    cout << "Change: ₹" << money - total << endl;
}

// Main Function
int main() {
    int choice;

    do {
        cout << "\n        INVENTORY SYSTEM      \n";
        cout << "1. Browse Products by Category\n";
        cout << "2. View Cart & Checkout\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: browseCategory(); break;
            case 2: viewCart(); break;
        }

    } while (choice != 3);

    return 0;
}