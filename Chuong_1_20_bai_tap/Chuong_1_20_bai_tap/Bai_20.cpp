// Cau 20. Bao nhieu son
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double height = 6;
    double length = 100;
    int coats = 2;
    double coveragePerGallon = 340;
    double areaToPaint = height * length * coats;
    double gallonsNeeded = areaToPaint / coveragePerGallon;

    cout << fixed << setprecision(2);
    cout << "Luong son can cho hai lop: " << gallonsNeeded << " gallon\n";

    return 0;
}
