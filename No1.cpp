/*Is It a Neon Number?
User akan menginput 1 buah angka, dan output akan menampilkan apakah angka tersebut
adalah angka neon/ bukan angka neon dimana perlu diketahui bahwa bilangan neon
adalah bilangan dimana jumlah digit dari kuadratnya sama dengan bilangan itu
sendiri*/

#include <iostream>
using namespace std;

int main() 
{
    system("cls");
    int angka, kuadrat, jumlah_digit = 0;

    cout << "Input : ";
    cin >> angka;

    kuadrat = angka * angka;

    while (kuadrat > 0)
    {
        jumlah_digit += kuadrat % 10;
        kuadrat /= 10;
    }

    if (jumlah_digit == angka)
    {
        cout << "Output : " << angka << " adalah bilangan neon." << endl;
    }
    else
    {
        cout << "Output : " << angka << " bukan bilangan neon." << endl;
    }

    return 0;
}