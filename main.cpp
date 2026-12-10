#include <iostream>
#include <iomanip>
#include <string>
using namespace std;


struct MenuItem {
    string name;
    string category;
    double price;
};


class Order {
private:
    double tax;
    double serviceCharge;

public:
    
    Order(double t = 5.0, double s = 5.0) {
        tax = t;
        serviceCharge = s;
    }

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

class Cafe {
private:
    MenuItem menu[6];

    Order order;

public:

    Cafe() {

        menu[0] = {"Burger", "Fast Food", 120};
        menu[1] = {"Pizza", "Fast Food", 250};
        menu[2] = {"Coffee", "Beverage", 80};
        menu[3] = {"Sandwich", "Snacks", 100};
        menu[4] = {"French Fries", "Snacks", 90};
        menu[5] = {"Cold Coffee", "Beverage", 110};
    }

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

   
    MenuItem getItem(int index) {
        return menu[index];
    }

    
    void priceOrder(MenuItem item) {

        double subtotal = item.price;

        order.printBill("Single Item", subtotal);
    }
    void priceOrder(MenuItem items[], int count) {

        double subtotal = 0;

        for (int i = 0; i < count; i++) {

            subtotal += items[i].price;
        }

        order.printBill("Multiple Items", subtotal);
    }

    void priceOrder(MenuItem items[], int count,
                    double discount) {

        double subtotal = 0;

        for (int i = 0; i < count; i++) {

            subtotal += items[i].price;
        }

        double discountAmount = subtotal * discount / 100;

        order.printBill("Combo Offer", subtotal, discountAmount);
    }
};

int main() {

    Cafe cafe;

    cafe.displayMenu();

    cout << "\n*** BILL 1: SINGLE ITEM ***\n";

    MenuItem item1 = cafe.getItem(0);

    cafe.priceOrder(item1);


    cout << "\n*** BILL 2: MULTIPLE ITEMS ***\n";

    MenuItem orderItems[] = {
        cafe.getItem(1),
        cafe.getItem(2),
        cafe.getItem(4)
    };

    cafe.priceOrder(orderItems, 3);

    cout << "\n*** BILL 3: COMBO OFFER ***\n";

    MenuItem comboItems[] = {
        cafe.getItem(0),
        cafe.getItem(2),
        cafe.getItem(4)
    };

    cafe.priceOrder(comboItems, 3, 15);

    return 0;
}