#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
	cout << "Hitung Sisi Miring" << endl;
	cout << "" << endl;
	cout << setw(5) << "|" << setw(0) << "\\" << endl;
	cout << setw(5) << "|" << setw(2) << "\\" << endl;
	cout << setw(5) << "|" << setw(3) << "\\" << endl;
	cout << setw(5) << "a |" << setw(6) << "\\ c" << endl;
	cout << setw(5) << "|" << setw(5) << "\\" << endl;
	cout << setw(5) << "|" << setw(6) << "\\" << endl;
	cout << setw(5) << "|" << setw(7) << "\\" << endl;
	cout << setw(12) << "--------" << endl;
	cout << setw(8) << "b" << endl;

	cout << "Masukan Sisi a dan b\t:";
	double a, b;
	cin >> a >> b;
	cout << "sisi miring c\t\t:" << sqrt(pow(a, 2) + pow(b, 2)) << endl;


	return(0);
}