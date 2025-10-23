#include <iostream>
using namespace std;

int main() {
    int nilaiInteger;      
    char nilaiKarakter;    
    float nilaiFloat;      
    cout << "Masukkan nilai integer: ";
    cin >> nilaiInteger;
    cout << "Masukkan nilai karakter: ";
    cin >> nilaiKarakter;
	cout << "Masukkan nilai float: ";
    cin >> nilaiFloat;
    cout << "\nOutput:" << endl;
    cout << "Nilai integer : " << nilaiInteger << endl;
    cout << "Nilai karakter: " << nilaiKarakter << endl;
    cout << "Nilai float   : " << nilaiFloat << endl;

    return 0;
}

