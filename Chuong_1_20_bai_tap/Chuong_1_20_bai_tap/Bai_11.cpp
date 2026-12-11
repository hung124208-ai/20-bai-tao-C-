// Cau 11. Quang duong voi moi binh xang
#include <iostream>
using namespace std;

int main()
{
    double tankCapacity = 20;
    double cityMilesPerGallon = 23.5;
    double highwayMilesPerGallon = 28.9;
    double cityDistance = tankCapacity * cityMilesPerGallon;
    double highwayDistance = tankCapacity * highwayMilesPerGallon;

    cout << "Quang duong trong thanh pho: " << cityDistance << " dam\n";
    cout << "Quang duong tren cao toc: " << highwayDistance << " dam\n";

    return 0;
}
