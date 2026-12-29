#include <iostream>
using namespace std;
int main()
{
    int adad, yekan, dahgan, majmo, maghloob;
    cout << "Enter a two-digit number: ";
    cin >> adad;
    dahgan = adad / 10;
    yekan = adad % 10;
    majmo = dahgan + yekan;
    maghloob = yekan * 10 + dahgan;
    cout << "Majmo = " << majmo << endl;
    cout << "Maghloob = " << maghloob;
    return 0;
}
