/*Fibonacci Numbers
User akan memasukkan sebuah angka yang menunjukkan suku ke berapa dalam
deret Fibonacci dan output akan menampilkan nilai dari suku tersebut. Perlu diketahui bahwa deret Fibonacci dimulai dari 0 & 1, dan setiap angka selanjutnya
merupakan hasil penjumlahan dari dua angka sebelumnya (indeks dimulai dari 0)*/

#include <iostream>
using namespace std;

int main() 
{
    system("cls");
    int n, a = 0, b = 1, c;

    cout << "Input : ";
    cin >> n;

    if (n == 0) {
        cout << "Output : " << a << endl;
    } else if (n == 1) {
        cout << "Output : " << b << endl;
    } else {
        for (int i = 2; i <= n; i++) {
            c = a + b;
            a = b;
            b = c;
        }
        cout << "Output : " << c << endl;
    }

    return 0;
}
 