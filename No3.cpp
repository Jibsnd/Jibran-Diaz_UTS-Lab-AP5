/*Pascal’s Triangle
Buatlah sebuah segitiga pascal dimana user akan menginputkan sebuah angka, dan angka
tersebut akan menjadi jumlah baris dari segitiga pascal tersebut*/

#include <iostream>
using namespace std;

int main() 
{
    system("cls");
    int n;

    cout << "Input : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int angka = 1;
        for (int j = 0; j <= i; j++)
        {
            cout << angka << " ";
            angka = angka * (i - j) / (j + 1);
        }
        cout << endl;
    }

    return 0;
}