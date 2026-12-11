// Cau 8. Tong tien mua hang
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double price1 = 15.59;
    double price2 = 24.59;
    double price3 = 6.59;
    double price4 = 12.59;
    double price5 = 3.59;

    double subtotal = price1 + price2 + price3 + price4 + price5;
    double tax = subtotal * 0.07;
    double total = subtotal + tax;

    cout << fixed << setprecision(2);
    cout << "Mon 1: " << price1 << " USD\n";
    cout << "Mon 2: " << price2 << " USD\n";
    cout << "Mon 3: " << price3 << " USD\n";
    cout << "Mon 4: " << price4 << " USD\n";
    cout << "Mon 5: " << price5 << " USD\n";
    cout << "Tong tam tinh: " << subtotal << " USD\n";
    cout << "Tien thue: " << tax << " USD\n";
    cout << "Tong phai tra: " << total << " USD\n";

    return 0;
}
