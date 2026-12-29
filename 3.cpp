#include <iostream>
using namespace std;
int main()
{
    double gheymat, maliat, nahayi;
    const double darsad = 0.06;
    cout << "Enter gheymat: ";
    cin >> gheymat;
    maliat = gheymat * darsad;
    nahayi = gheymat + maliat;
    cout << "Maliat = " << maliat << endl;
    cout << "Gheymat nahayi = " << nahayi;
    return 0;
}
