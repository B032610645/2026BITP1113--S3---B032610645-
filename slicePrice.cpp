
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    // Variable declaration
    string cakeType;
    int length, width, panArea, bigSlice;
    int biglength, bigwidth;
    double smallPrice, bigPrice;

    // Input
    cout << "Enter cake type: ";
    getline(cin, cakeType);

    cout << "Enter length of pan (in inches): ";
    cin >> length;

    cout << "Enter width of pan (in inches): ";
    cin >> width;

    // Input validation
    if (length < 1 || width < 1) {
        cout << "\nInvalid input" << endl;
    }
    else {
        // Calculate small slice
        panArea = length * width;
        smallPrice = panArea * 0.50;

        // Check minimum measurement
        if (length < 2 || width < 2) {
            bigSlice = 0;
            bigPrice = 0;
        }
        else {
            // Calculate valid length
            if (length % 2 == 1)
                biglength = length - 1;
            else
                biglength = length;

            // Calculate valid width
            if (width % 2 == 1)
                bigwidth = width - 1;
            else
                bigwidth = width;

            // Calculate big slice
            bigSlice = (biglength * bigwidth) / 4;
            bigPrice = bigSlice * 0.90;
        }

        // Display output
        cout << fixed << setprecision(2);

        cout << "\n--------------a--------------------------------------" << endl;
        cout << "\t\tSummary" << endl;
        cout << "\tCake Type : " << cakeType << endl;
        cout << "\tPan Dimension : " << length
            << " X " << width << endl;
        cout << "----------------------------------------------------" << endl;

        cout << left << setw(20) << "Small Slice"
            << right << setw(10) << panArea
            << setw(15) << "RM " << smallPrice << endl;

        cout << left << setw(20) << "Big Slice"
            << right << setw(10) << bigSlice
            << setw(15) << "RM " << bigPrice << endl;
    }

    return 0;
}
