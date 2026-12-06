#include <iostream>
#include <string>
using namespace std;

//declare the size declaration for the array as constant
const int PERSON = 3, MONTH = 4;

int main()
{ 
	// Create Parallel Arrays
	// to link the salesperson name and their sales
	// 2nd salesperson: Subscript 1 & Row 1 
	// 3rd salesperson: Subscript 2 & Row 2
	// Columns of 2D array represent the months
	string name[PERSON];
	int sales[PERSON][MONTH];// delcare 2D array. Store 
	int total; // declare variable to store total sales 

	// Input elements for for name and sales arrays
	for (int row = 0; row < PERSON; row++)
	{
		cout << "Salesperson Name: ";
		getline(cin, name[row]); // receive name

		for (int col = 0; col < MONTH; col++)
		{
			cout << "Sales Month " << col + 1 << ": ";
			cin >> sales[row][col]; // receive sales
		}
		cout << endl;

		// to clear one or more characters from the input buffer 
		cin.ignore();
	}
		// Calcilate and display total sales for each salesperson 

		cout << "------------SUMMARY------------" << endl;
		for (int row = 0; row < PERSON; row++)
		{
			cout << "Total Sales (" << name[row] << ") is "; // display name
			total = 0; // set total to zero for each salesperson 
			for (int col = 0; col < MONTH; col++)
			{
				total += sales[row][col];// calculate the toltal sales
			}
			cout << total << endl; // display total sales
		}
		return 0;
	}