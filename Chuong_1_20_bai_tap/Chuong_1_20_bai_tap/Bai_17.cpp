// Cau 17. Hoa hong chung khoan
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int shares = 750;
    double pricePerShare = 35.00;
    double stockCost = shares * pricePerShare;
    double commission = stockCost * 0.02;
    double total = stockCost + commission;

    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: " << stockCost << " USD\n";
    cout << "Tien hoa hong: " << commission << " USD\n";
    cout << "Tong thanh toan: " << total << " USD\n";

    return 0;
}
