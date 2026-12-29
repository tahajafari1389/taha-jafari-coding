 #include <iostream>
 using namespace std;
  int main()
  {
 double length, width, perimeter, area;
  cout << "Enter length and width: ";
  cin >> length >> width;
 perimeter = 2 * (length + width);
 area = length * width;
 cout << "Perimeter = " << perimeter << endl;
 cout << "Area = " << area << endl;
return 0;
 }
