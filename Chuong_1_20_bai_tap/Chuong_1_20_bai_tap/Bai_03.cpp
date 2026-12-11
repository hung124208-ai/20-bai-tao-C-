// Cau 3. Thue ban hang
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double purchase = 95.00;
    double stateTax = purchase * 0.04;
    double countyTax = purchase * 0.02;
    double totalTax = stateTax + countyTax;

    cout << fixed << setprecision(2);
    cout << "Thue tieu bang: " << stateTax << " USD\n";
    cout << "Thue quan: " << countyTax << " USD\n";
    cout << "Tong thue: " << totalTax << " USD\n";

    return 0;
}
