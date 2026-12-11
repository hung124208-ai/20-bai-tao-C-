// Cau 4. Hoa don nha hang
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double mealCost = 88.67;
    double tax = mealCost * 0.0675;
    double subtotal = mealCost + tax;
    // Tien tip duoc tinh tren so tien da cong thue.
    double tip = subtotal * 0.20;
    double total = subtotal + tip;

    cout << fixed << setprecision(2);
    cout << "Chi phi bua an: " << mealCost << " USD\n";
    cout << "Tien thue: " << tax << " USD\n";
    cout << "Tien tip: " << tip << " USD\n";
    cout << "Tong hoa don: " << total << " USD\n";

    return 0;
}
