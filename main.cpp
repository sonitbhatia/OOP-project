#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Structure to store menu item details
struct MenuItem {
    string name;
    string category;
    double price;
};

// Order class
class Order {
private:
    double tax;
    double serviceCharge;

public:
    // Constructor with default values
    Order(double t = 5.0, double s = 5.0) {
        tax = t;
        serviceCharge = s;
    }

    // Function to print the bill
    void printBill(string title, double subtotal,
                   double discount = 0) {

        double discountedAmount = subtotal - discount;

        double taxAmount = discountedAmount * tax / 100;
        double serviceAmount = discountedAmount * serviceCharge / 100;

        double total = discountedAmount + taxAmount + serviceAmount;

        cout << "\n========================================\n";
        cout << "             CAFE BILL\n";
        cout << "========================================\n";

        cout << "Order Type: " << title << endl;

        cout << fixed << setprecision(2);

        cout << "Subtotal:          Rs. " << subtotal << endl;
        cout << "Discount:          Rs. " << discount << endl;
        cout << "Amount after discount: Rs. "
             << discountedAmount << endl;

        cout << "Tax (" << tax << "%):           Rs. "
             << taxAmount << endl;

        cout << "Service Charge (" << serviceCharge
             << "%): Rs. " << serviceAmount << endl;

        cout << "----------------------------------------\n";
        cout << "Final Amount:      Rs. " << total << endl;
        cout << "========================================\n";
    }
};

// Cafe class
class Cafe {
private:
    MenuItem menu[6];

    Order order;

public:

    // Constructor to initialise menu
    Cafe() {

        menu[0] = {"Burger", "Fast Food", 120};
        menu[1] = {"Pizza", "Fast Food", 250};
        menu[2] = {"Coffee", "Beverage", 80};
        menu[3] = {"Sandwich", "Snacks", 100};
        menu[4] = {"French Fries", "Snacks", 90};
        menu[5] = {"Cold Coffee", "Beverage", 110};
    }

    // Display menu
    void displayMenu() {

        cout << "\n=========== CAFE MENU ===========\n";

        for (int i = 0; i < 6; i++) {

            cout << i + 1 << ". "
                 << menu[i].name
                 << " | " << menu[i].category
                 << " | Rs. " << menu[i].price << endl;
        }

        cout << "=================================\n";
    }

    // Access menu item
    MenuItem getItem(int index) {
        return menu[index];
    }

    // OVERLOADING 1: Price a single item
    void priceOrder(MenuItem item) {

        double subtotal = item.price;

        order.printBill("Single Item", subtotal);
    }
