#include <iostream>
using namespace std;

const int BUS = 3, DAY = 7; // Initialize array size declarators
int menuOperation(); // Function prototype
int menuBus(string b[]);
int menuDay(string d[]);
void viewBusDay(int p); // Function prototype
void viewBus(int vB[], string vDay[]); // Function prototype
void viewAll(int vA[][DAY], string bA[], string dA[]);

int main()
{
	int operation, plateNo, day;// Declare the variable 
	
	// Initialize buses plate number 
	string buslist[BUS] = { "MAW 4572", "WJV 441", "MBV 6560" };
	
	// Initialize days in week 
	string daylist[DAY] = { "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday" };
	
	// Initialize number of passengers
	int passenger[BUS][DAY] = { {40, 35, 37, 44, 44, 44}, {44, 35, 30, 32, 44, 37, 35}, {40, 40, 40, 40, 40, 40, 40} };
	do {
		operation = menuOperation();
		if (operation == 1) {
			//function call: passing the whole 1 - D array 
			plateNo = menuBus(buslist);
			//function call: passing the whole 1 - D array
			day = menuDay(daylist);
			//function call: passing individual element of 2 - D array
			viewBusDay(passenger[plateNo][day]);

		}
		else if (operation == 2) {
			plateNo = menuBus(buslist); //choose the bus
			//function call: pass, whole 1-D arrayng abort is_nothrow_assignable (2-D)
			viewBus(passenger[plateNo], daylist);
		}
		else if (operation == 3) {
			viewAll(passenger, buslist, daylist);
		}
		else
			cout << "Program terminated";
	} while (operation >= 1 && operation <= 3);

	return 0;
}

int menuOperation()
{
	int choice;

	cout << "LIST OF REPORTS\n";
	cout << "1.View number of passengers according to bus and day selected\n";
	cout << "2.View number of passengers according to bus only\n ";
	cout << "3.View all data\n";
	cout << "Press any other key to exit the program\n";
	cout << "Your choice:";
	cin >> choice;

	return choice;
}

int menuBus(string b[]) {

	int choice; 
	do {
		cout << "\nLIST OF BUSES\n";
		//Display plate numbers. Output element-by-element
		for (int i = 0; i < BUS; i++) {
			cout << i + 1 << ". " << b[i] << endl;
		}
		cout << "Choose the bus: ";
		cin >> choice;
		if (choice < 1 || choice > 3)
			cout << "Invalid choice. Please try again.";
	} while (choice < 1 || choice > 3);

	return choice - 1;
}

int menuDay(string d[]) {

	int choice;
	do {
		cout << "\nDAYS IN A WEEK\n";
		//Display plate numbers. Output element-by-element
		for (int i = 0; i < DAY; i++) {
			cout << i + 1 << ". " << d[i] << endl;
		}
		cout << "Choose the day: ";
		cin >> choice;
		if (choice < 1 || choice > 7)
			cout << "Invalid choice. Please try again.";
	} while (choice < 1 || choice > 7);  // loop if invalid input

	return choice - 1; // return the subscript of element
}

void viewBusDay(int p) {
	cout << "The number of passengers is: " << p << "passengers.\n\n";
}

void viewBus(int vb[], string vDay[]) {
	cout << "Number of passengers in a week.\n";
	for (int i = 0; i < DAY; i++) 
		cout << vDay[i] << ": " << vb[i] << " passengers.\n";
	
	cout << endl;
}

void viewAll(int vA[][DAY], string bA[], string dA[])
{
	cout << "Number of Passenger: Bus X Day \n";
	for (int i = 0; i < BUS; i++) {
		cout << "Plate Number : " << bA[i] << endl;

		for (int j = 0; j < DAY; j++) {
			cout << dA[j] << ": " << vA[i][j] << " passengers\n";
		}
		cout << endl;
	}
	cout << endl;
}
