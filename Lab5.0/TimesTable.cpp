#include <iostream>
using namespace std;

int main() {
	int multiplier, multiplicand, product;// Declare variable 

	cout << "Set the maximum multiplier: ";
	cin >> multiplier;

	cout << "Set the multiplicand: ";
	cin >> multiplicand;


	// Display time table title 
	cout << "\n--------------\n";
	cout << multiplicand << " Time Table\n";
	cout << "--------------\n";


	// Calculate the product and display the times table
	for (int count = 1; count <= multiplier; count++) {
		product = count * multiplicand;
		cout << count << " x " << multiplicand << " = " << product << endl;

		}
	return 0;
}
