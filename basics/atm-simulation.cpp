#include <iostream>


using namespace std;

int main() {
	// Initial account balance
	int initial_balance = 1000;

	//PIN authentication (# attempts)
	int pin;
	int count = 3;

	do {
		cout << "PIN (" << count << " tries): ";
		cin >> pin;

		count--;

		// Check whether the PIN is correct
		if (pin == 1234) {
			break;
		}
		else {
			cout << "Invalid PIN" << endl;
		}
	} while (count > 0);

	if (pin != 1234) {
		cout << "\nAccount locked!\n";
	}

	else {

		int option;

		do {
			// Display ATM menu and process user choices
			cout << "\n====  ATM MENU ===\n1. Check balance\n2. Deposit money\n3. Withdraw money\n4. Exit\n\n";
			cout << "Choose an option: ";
			cin >> option;

			switch (option) {

			case 1: // Check account balance
				cout << "Your balance is $" << initial_balance << "\n\n";
				break;

			case 2: { // Deposit money
				int deposit;
				cout << "How much money you want to Deposit? ";
				cin >> deposit;

				if (deposit > 0) {
					cout << "Successful \nYour Current balance is $" << initial_balance + deposit << "\n\n";
					initial_balance += deposit;
				}
				else {
					cout << "Invalid amount\n\n";
				}
				break;
			}
			case 3: { // Withdraw money
				int withdraw;
				cout << "How much money you want to Withdraw? ";
				cin >> withdraw;

				if (withdraw <= 0) {
					cout << "Invalid amount\n\n";
				}
				else if (withdraw > initial_balance) {
					cout << "Insufficient balance\n\n";
				}
				else {
					cout << "Successful \nYour Current balance is $" << initial_balance - withdraw << "\n\n";
					initial_balance -= withdraw;
				}
				break;
			}
			case 4:
				break;

			default:
				cout << "Invalid option!\n\n";
				break;
			}
		} // Repeat the menu untill user chooses Exit
		while (option != 4);

		if (option == 4) {
			cout << "=== Thank you for using our ATM ===\n\n";
		}
	}
	return 0;
}