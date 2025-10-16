#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
	cout << "Konversi Suhu" << endl;
	cout << "" << endl;
	cout << "Input Celcius\t\t:    " << char(248) << "C\b\b\b\b\b\b";
	double suhu;
	cin >> suhu;
	cout << "Konversi" << endl;
	cout << "Celcius to Reamur\t:" << (suhu * (4.00/5.00)) << char(248) << "R" << endl;
	cout << "Celcius to Fahrenhit\t:" << ((suhu * (9.00/5.00)) + 32) << char(248) <<"F" << endl;

	system("PAUSE");
	return(0);
}