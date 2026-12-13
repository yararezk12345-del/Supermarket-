# Supermarket Shopping System

## Project Description
A console-based C++ supermarket shopping system. Users can view available
products, add products to a shopping cart, view their bill, and complete
checkout. The program applies a 10% discount when the subtotal is 500 EGP
or more.

## Features
- Display five supermarket products with their prices and available stock.
- Add products and quantities to the shopping cart.
- Validate product numbers and quantities.
- Prevent adding more items than the available stock.
- View the current bill and subtotal.
- Apply a 10% discount for purchases of 500 EGP or more.
- Update stock after checkout and clear the cart.
- Exit through the main menu.

## Requirements
- A C++ compiler that supports standard C++ (for example, g++, MinGW, or Visual Studio).
- A terminal or C++ IDE.

## How to Compile and Run

### Using g++
Open a terminal in the project folder and run:

```bash
g++ supermarket.cpp -o supermarket
```

Then run the program:

- Windows:
  ```bash
  supermarket.exe
  ```
- Linux/macOS:
  ```bash
  ./supermarket
  ```

You can also open `supermarket.cpp` in a C++ IDE such as Visual Studio and
build/run the project.

## Main Menu
1. Display Products
2. Add Product to Cart
3. View Bill
4. Checkout
5. Exit

## Initial Product List

| Product | Price (EGP) | Initial Stock |
|---|---:|---:|
| Milk | 30 | 20 |
| Bread | 15 | 30 |
| Rice | 50 | 15 |
| Juice | 25 | 25 |
| Sugar | 35 | 20 |

## Notes
- The cart and stock are stored in arrays while the program is running.
- Data is not saved after the program is closed.
- The discount is applied only when the subtotal is at least 500 EGP.
