#include <iostream>

using namespace std; 
int main() {

	double length;// declare variable 
	int type;

	cout << "Enter the rejected length (cm) : "; // instrction to user
	cin >> length; // read input

	if (length > 0) { // input validation 
		if (length <= 30) {// selection; 1st choice
			type = 1;
		}
		else if (length > 30 && length <= 50) {// selection; 2nd choice 
			type = 2;
		}

		else if (length > 50 && length <= 70) {// selection; 3rd choice 
			type = 3;
		}
		else { // selection; last choice 
			type = 4;
		}

		switch (type) {
		case 1:
			cout << "Type 1\n";
			cout << "Approved to export. \n";
			break;
		case 2:
			cout << "Type 2\n";
			cout << "Open selling.\n";
			break;
		case 3:
			cout << "Type 3\n";
			cout << "Repair material.\n";
			break;
		case 4:
			cout << "Type 4\n";
			cout << "Recycle to community.\n";
			break;
		default:
			cout << "Unknown type.\n";
			
		}

	}
	else {
		cout << "Invalid length.\n";
	}
	return 0;
 }



