#include <iostream>
using namespace std;

const int SIZE = 5;


int main() {
	int student[SIZE];
	char grade = 'A';

	for (int i = 0; i < SIZE; i++)
	{
		cout << "Enter number of grade " << grade << " student: " ;
		cin >> student[i];
		grade++;
	}
	cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE------" << endl;
	grade = 'A';
	for (int i = 0; i < SIZE; i++)
	{
		cout << "Grade " << grade << " | ";

		for (int j = 0; j < student[i]; j++) {
			cout << "*";
		}

		cout << student[i] << endl;
		grade++;

	}

	return 0;
}
