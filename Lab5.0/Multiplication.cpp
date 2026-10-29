#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice;

    // Set seed sekali sahaja di awal program
    srand(time(0));

    do { // Gelung Utama (Ulang soalan baharu)

        // Jana nombor rawak 1 hingga 10
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;
        actualAnswer = number1 * number2;

        int count = 0; // Kiraan percubaan salah

        do { // Gelung Percubaan (Maksimum 2 kali)

            // Display question
            cout << "What is the answer of ";
            cout << number1 << " X " << number2 << " ? : ";
            cin >> userAnswer;

            // Compare answer
            if (userAnswer == actualAnswer) {
                cout << "Congratulation\n";
                break; // Jawapan betul, keluar dari gelung percubaan
            }
            else {
                cout << "That's not the answer.\n";
                count++;
            }

            if (count == 2) {
                cout << "The correct answer is " << actualAnswer << endl;
            }

        } while (count < 2); // Syarat percubaan

        // Ask user to continue
        cout << "\nDo you want to continue? (Y|N) : ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y'); // Syarat teruskan kuiz

    return 0;
}