# Ticket Price Calculator

A simple C++ program that calculates ticket prices based on ticket type and customer's age.

```cpp
#include <iostream>
using namespace std;

int main() {

    int age;
    int choice;
    int originalPrice;
    int finalPrice;
    int discount = 0;

    cout << "Enter your age: ";
    cin >> age;

    // Validate age
    if (age < 0) {
        cout << "Error: Invalid age!";
        return 0;
    }

    cout << "\n1. Regular\n2. VIP\n3. Student\n";
    cout << "Choose ticket type: ";
    cin >> choice;

    // Determine ticket price
    switch (choice) {

    case 1:
        originalPrice = 100;
        break;

    case 2:
        originalPrice = 200;
        break;

    case 3:
        originalPrice = 70;
        break;

    default:
        cout << "Error: Invalid ticket type!";
        return 0;
    }

    // Calculate discount
    if (age < 12) {
        discount = 50;
    }
    else if (age >= 60) {
        discount = 30;
    }

    // Calculate final price
    finalPrice = originalPrice - (originalPrice * discount / 100);

    // Display results
    cout << "\n===== Ticket Summary =====\n";
    cout << "Original price: " << originalPrice << endl;
    cout << "Discount: " << discount << "%" << endl;
    cout << "Final price: " << finalPrice << endl;

    return 0;
}
```
