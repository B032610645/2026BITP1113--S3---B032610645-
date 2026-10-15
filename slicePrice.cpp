#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    // 1. Pengisytiharan Pembolehubah
    string cakeType;
    int length, width, panArea, bigSlice;
    double smallPrice, bigPrice;

    // 2. Input daripada Pengguna
    cout << "Enter cake type: ";
    getline(cin, cakeType); // Menggunakan getline supaya menyokong nama kek yang ada ruang (space)

    cout << "Enter length of pan: ";
    cin >> length;

    cout << "Enter width of pan: ";
    cin >> width;

    // 3. Proses Pengiraan
    panArea = length * width;             // Luas loyang = bilangan kek kecil
    bigSlice = panArea / 4;               // Bilangan kek besar (2x2)
    smallPrice = panArea * 0.50;          // Harga kek kecil (RM0.50/potong)
    bigPrice = bigSlice * 0.90;           // Harga kek besar (RM0.90/potong)

    // 4. Paparan Output
    cout << "\n----------------------------------------------------" << endl;
    cout << "\t\tSummary\n\tCake Type: " << cakeType << endl;
    cout << "\tPan Dimension: " << length << " X " << width << endl;
    cout << "---------------------------------------------------" << endl;
    cout << setw(12) << left << "Type" 
        << setw(20) << right << "Number of Slices" << setw(10) 
        << "Price" << endl;
    cout << "---------------------------------------------------" << endl;

    cout << setw(12) << left << "Small Slice";
    cout << setw(20) << right << panArea;
    cout << setw(10)  << "RM" <<setprecision(2) << fixed <<smallPrice << endl;

    cout << setw(12) << left << "Big Slice";
    cout << setw(20) << right << bigSlice;
    cout << setw(10) << "RM" << setprecision(2) << fixed << bigPrice << endl;

    return 0;
}