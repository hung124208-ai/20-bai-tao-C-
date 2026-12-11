// Cau 19. Nhiet do cao hang nam
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double newYork = 85;
    double denver = 88;
    double phoenix = 106;
    double growthFactor = 1.02;

    cout << fixed << setprecision(2);
    cout << "New York City: " << newYork * growthFactor << " do F\n";
    cout << "Denver: " << denver * growthFactor << " do F\n";
    cout << "Phoenix: " << phoenix * growthFactor << " do F\n";

    return 0;
}
