// Cau 2. Du doan doanh thu cua phong East Coast
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double totalSales = 8600000;
    double eastCoastRate = 0.58;
    double eastCoastSales = totalSales * eastCoastRate;
    cout << fixed << setprecision(2);
    cout << "Doanh thu du kien cua East Coast: " << eastCoastSales << " USD\n";

    return 0;
}
