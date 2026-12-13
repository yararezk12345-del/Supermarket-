#include <iostream>
#include <string>
using namespace std;

const int SIZE = 5;

// Function 1: Display Products
void displayProducts(string names[], double prices[],
                     int stock[], int size) {

    cout << "\n====== SUPERMARKET PRODUCTS ======\n";

    for (int i = 0; i < size; i++) {
        cout << i + 1 << ". " << names[i]
             << " | Price: " << prices[i]
             << " EGP | Stock: " << stock[i] << endl;
    }
}

// Function 2: Add Products to Cart
void addToCart(string names[], double prices[],
               int stock[], int cart[], int size) {

    int productNumber, quantity;

    displayProducts(names, prices, stock, size);

    cout << "\nEnter product number: ";
    cin >> productNumber;

    if (productNumber >= 1 && productNumber <= size) {

        cout << "Enter quantity: ";
        cin >> quantity;

        int index = productNumber - 1;

        if (quantity > 0) {

            if (quantity <= stock[index] - cart[index]) {

                cart[index] += quantity;

                cout << "\nProduct added successfully!\n";
            }
            else {
                cout << "\nNot enough stock available!\n";
            }

        }
        else {
            cout << "\nInvalid quantity!\n";
        }

    }
    else {
        cout << "\nInvalid product number!\n";
    }
}

// Function 3: Calculate Total
double calculateTotal(double prices[],
                      int cart[], int size) {

    double total = 0;

    for (int i = 0; i < size; i++) {
        total += prices[i] * cart[i];
    }

    return total;
}

// Function 4: Display Bill
void showBill(string names[], double prices[],
              int cart[], int size) {

    double total = calculateTotal(prices, cart, size);

    cout << "\n========== YOUR BILL ==========\n";

    for (int i = 0; i < size; i++) {

        if (cart[i] > 0) {

            cout << names[i]
                 << " x " << cart[i]
                 << " = " << prices[i] * cart[i]
                 << " EGP\n";
        }
    }

    cout << "-------------------------------\n";
    cout << "Subtotal: " << total << " EGP\n";
}

// Function 5: Checkout
void checkout(string names[], double prices[],
              int stock[], int cart[], int size) {

    double total = calculateTotal(prices, cart, size);
    double discount = 0;
    double finalTotal;

    if (total > 0) {

        if (total >= 500) {
            discount = total * 0.10;
            cout << "\nYou got a 10% discount!\n";
        }
        else {
            cout << "\nNo discount available.\n";
        }

        finalTotal = total - discount;

        showBill(names, prices, cart, size);

        cout << "Discount: " << discount << " EGP\n";
        cout << "Final Total: " << finalTotal << " EGP\n";

        for (int i = 0; i < size; i++) {
            stock[i] -= cart[i];
            cart[i] = 0;
        }

        cout << "\nThank you for shopping!\n";
    }
    else {
        cout << "\nYour cart is empty!\n";
    }
}

// Main Function
int main() {

    string names[SIZE] = {
        "Milk",
        "Bread",
        "Rice",
        "Juice",
        "Sugar"
    };

    double prices[SIZE] = {
        30, 15, 50, 25, 35
    };

    int stock[SIZE] = {
        20, 30, 15, 25, 20
    };

    int cart[SIZE] = {0};

    int choice;
    int running = 1;

    cout << "================================\n";
    cout << "   WELCOME TO OUR SUPERMARKET\n";
    cout << "================================\n";

    while (running == 1) {

        cout << "\n========== MAIN MENU ==========\n";
        cout << "1. Display Products\n";
        cout << "2. Add Product to Cart\n";
        cout << "3. View Bill\n";
        cout << "4. Checkout\n";
        cout << "5. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                displayProducts(names, prices, stock, SIZE);
                break;

            case 2:
                addToCart(names, prices, stock, cart, SIZE);
                break;

            case 3:
                showBill(names, prices, cart, SIZE);
                break;

            case 4:
                checkout(names, prices, stock, cart, SIZE);
                break;

            case 5:
                running = 0;
                cout << "\nThank you for visiting!\n";
                break;

            default:
                cout << "\nInvalid menu choice! Try again.\n";
        }
    }

    return 0;
}
