#include <iostream>
using namespace std;
int main()
{
    int saniye, saat, daghighe, baghimande;
    cout << "Enter saniye: ";
    cin >> saniye;
    saat = saniye / 3600;
    baghimande = saniye % 3600;
    daghighe = baghimande / 60;
    baghimande = baghimande % 60;
    cout << "Saat = " << saat << endl;
    cout << "Daghighe = " << daghighe << endl;
    cout << "Saniye = " << baghimande;
    return 0;
}
