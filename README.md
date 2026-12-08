
# Cafe Menu & Combo Offer Engine ☕

## 📌 Project Overview

The Cafe Menu & Combo Offer Engine is a console-based C++ application designed to manage cafe orders and calculate customer bills.

The system allows customers to order a single food item, multiple food items, or a combo meal with a fixed discount.

It automatically calculates tax, service charges, discounts, and the final payable amount.

This project demonstrates the practical implementation of Object-Oriented Programming (OOP) concepts in C++.

## 🎯 Objectives

- Store cafe menu items using structures.
- Calculate bills for different types of orders.
- Implement function overloading.
- Initialize default tax and service charges using constructors.
- Apply discounts on combo meals.
- Generate formatted customer bills.

## ✨ Features

1. **Cafe Menu**
   - Displays food item names, categories, and prices.
   - Stores menu items in an array of structures.

2. **Single Item Billing**
   - Calculates the bill for one food item.

3. **Multiple Item Billing**
   - Calculates the total price of multiple food items.

4. **Combo Offers**
   - Provides a fixed percentage discount on combo orders.

5. **Automatic Tax Calculation**
   - Applies 5% tax to the discounted subtotal.

6. **Service Charge**
   - Applies a 5% service charge.

7. **Formatted Bill Generation**
   - Displays subtotal, discount, tax, service charge, and final amount.

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Concepts:** Object-Oriented Programming
- **Compiler:** GCC / MinGW
- **IDE:** VS Code / Code::Blocks

## 📚 OOP Concepts Implemented

| Concept | Implementation |
|---|---|
| Structures | MenuItem structure |
| Classes & Objects | Cafe and Order classes |
| Constructors | Initialize tax and service charge |
| Function Overloading | Three priceOrder() functions |
| Arrays of Structures | Store cafe menu items |
| Encapsulation | Private data members in classes |
| Compile-time Polymorphism | Function overloading |

## 📂 Project Structure

```text
Cafe-Menu-Combo-Offer-Engine/
│
├── main.cpp
│
└── README.md
```

## 🍔 Cafe Menu

| No. | Item | Category | Price |
|---|---|---|---:|
| 1 | Burger | Fast Food | ₹120 |
| 2 | Pizza | Fast Food | ₹250 |
| 3 | Coffee | Beverage | ₹80 |
| 4 | Sandwich | Snacks | ₹100 |
| 5 | French Fries | Snacks | ₹90 |
| 6 | Cold Coffee | Beverage | ₹110 |

## ⚙️ Function Overloading

The project implements three overloaded functions:

```cpp
priceOrder(MenuItem item);

priceOrder(MenuItem items[], int count);

priceOrder(MenuItem items[], int count, double discount);
```

Each function performs billing for a different order type.

## 🧾 Sample Bills

### 1. Single Item Order

- Item: Burger
- Subtotal: ₹120.00
- Tax (5%): ₹6.00
- Service Charge (5%): ₹6.00
- **Final Amount: ₹132.00**

### 2. Multiple Item Order

- Items: Pizza, Coffee, French Fries
- Subtotal: ₹420.00
- Tax (5%): ₹21.00
- Service Charge (5%): ₹21.00
- **Final Amount: ₹462.00**

### 3. Combo Offer

- Items: Burger, Coffee, French Fries
- Subtotal: ₹290.00
- Discount (15%): ₹43.50
- Discounted Amount: ₹246.50
- Tax (5%): ₹12.33
- Service Charge (5%): ₹12.33
- **Final Amount: ₹271.15**

*Note: Tax and service charge are calculated on the discounted subtotal.*

## ▶️ How to Run the Project

### Step 1: Clone the Repository

```bash
git clone https://github.com/sonitbhatia/OOP-project.git
```

### Step 2: Navigate to the Project Folder

```bash
cd Cafe-Menu-Combo-Offer-Engine
```

### Step 3: Compile the Program

```bash
g++ main.cpp -o cafe
```

### Step 4: Run the Program

**Windows:**

```bash
cafe.exe
```

**Linux / macOS:**

```bash
./cafe
```

## 🚀 Future Improvements

- Add customer input for selecting menu items.
- Allow customers to enter item quantities.
- Add more combo offers.
- Generate digital receipts.
- Store customer orders in files.
- Add a graphical user interface (GUI).
- Implement an admin panel for menu management.

## 👨‍💻 Author

Sonit Bhatia

C++ Programming | Object-Oriented Programming

## 📜 License

This project is created for educational purposes.
