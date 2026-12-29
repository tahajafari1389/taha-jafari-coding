#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double hoghoogh, bime, maliat, khales;
    const double darsad_bime = 0.05;
    const double darsad_maliat = 0.03;
    cout << "Enter hoghoogh: ";
    cin >> hoghoogh;
    bime = hoghoogh * darsad_bime;
    maliat = hoghoogh * darsad_maliat;
    khales = hoghoogh - bime - maliat;
    cout << fixed << setprecision(2);
    cout << "Bime = " << bime << endl;
    cout << "Maliat = " << maliat << endl;
    cout << "Hoghoogh khales = " << khales;
    return 0;
}
