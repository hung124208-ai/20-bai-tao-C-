// Cau 12. Tinh toan mau dat
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double landArea = 391876;
    double squareFeetPerAcre = 43560;
    double acres = landArea / squareFeetPerAcre;

    cout << fixed << setprecision(4);
    cout << "Dien tich khu dat: " << acres << " acre\n";

    return 0;
}
