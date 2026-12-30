/*
	
	Project: Grade Calculator
	Language: C++

	Description:
	- Receives student grade until -1 is entered.
	- Counts passed and failed grades.
	- Calculates sum, average, and highest grade.

	Valid grades: 0 to 20
	Passing grade: 12

*/




#include <iostream>
//#include <iomanip>
//#include <cmath>
//#include <string>
//#include <windows.h>


using namespace std;

int main() {


	int pass = 0;
	int fail = 0;
	int sum = 0;
	int count = 0;
	int max = 0;
	int i = 1;
	int garde;
	cout << "=== Enter scores ===\n";

	do {

		cout << i << ". ";
		i++;
		cin >> garde;



		if (garde == -1) {
			break;
		}
		else if (garde < 0 || garde > 20) {
			continue;
		}
		else if (garde < 12) {
			fail++;
		}
		else {
			pass++;
		}



		if (garde > max) {
			max = garde;
		}
		sum += garde;
		count++;
	} while (garde != -1);

	cout << "\nPassed: " << pass << endl;
	cout << "Failed: " << fail << endl;
	cout << "Sum: " << sum << endl;

	if (count != 0) {
		double average = (double)sum / count;
		cout << "Average: " << average << endl;
		cout << "Highest grade: " << max << endl;
	}
	else {
		cout << "Average: Unailable\n";
		cout << "Highest grade: Unailable\n";
	}


	return 0;
}
