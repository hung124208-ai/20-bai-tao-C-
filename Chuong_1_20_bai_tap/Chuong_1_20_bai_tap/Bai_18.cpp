// Cau 18. Tieu thu nuoc tang luc
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int customers = 16500;
    double weeklyBuyers = customers * 0.15;
    double orangeFlavorBuyers = weeklyBuyers * 0.58;

    // Lam tron vi so luong khach hang la so nguyen.
    cout << "So khach mua moi tuan: " << lround(weeklyBuyers) << '\n';
    cout << "So khach thich vi cam: " << lround(orangeFlavorBuyers) << '\n';

    return 0;
}
