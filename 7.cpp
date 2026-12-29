#include <iostream>
using namespace std;
int main()
{
    int adad, yekan, dahgan, sadgan, hezargan, dahhezargan, majmo;
    cout << "Enter a five-digit number: ";
    cin >> adad;
    yekan = adad % 10;
    dahgan = (adad / 10) % 10;
    sadgan = (adad / 100) % 10;
    hezargan = (adad / 1000) % 10;
    dahhezargan = adad / 10000;
    majmo = yekan + dahgan + sadgan + hezargan + dahhezargan;
    cout << "Majmo = " << majmo;
    return 0;
}
