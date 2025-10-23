#include <iostream>
using namespace std;

int main() {
    int A, B, temp;
    cout << "Masukkan bilangan bulat A: ";
    cin >> A;
    cout << "Masukkan bilangan bulat B: ";
    cin >> B;

    cout << "\nSebelum ditukar:" << endl;
    cout << "A = " << A << ", B = " << B << endl;
    temp = A;
    A = B;
    B = temp;

    cout << "\nSetelah ditukar:" << endl;
    cout << "A = " << A << ", B = " << B << endl;

    return 0;
}

