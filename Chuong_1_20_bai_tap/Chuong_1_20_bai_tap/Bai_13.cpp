// Cau 13. Gia mot bo mach
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double cost = 14.95;
    double profit = cost * 0.35;
    double sellingPrice = cost + profit;

    cout << fixed << setprecision(2);
    cout << "Gia ban bo mach: " << sellingPrice << " USD\n";

    return 0;
}
