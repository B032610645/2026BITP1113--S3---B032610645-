#include <iostream>
#include <cmath> // Perlu ditambah untuk fungsi sqrt() dan pow()
using namespace std;

int main() {
    double a, b, c, d;

    // Input nilai a, b, c
    cout << "Enter value for a: ";
    cin >> a;
    cout << "Enter value for b: ";
    cin >> b;
    cout << "Enter value for c: ";
    cin >> c;

    // Pengiraan formula d (punca kuasa positif sahaja)
    d = (-b + sqrt(pow(b, 2) - 4 * a * c)) / (2 * a);

    // Paparan Hasil
    cout << "The value of d is: " << d << endl;

    return 0;
}