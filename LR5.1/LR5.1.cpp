#include <iostream>
#include <cmath>
using namespace std;
double g(const double x, const double y); // прототип
int main()
{
	double r, s;
	
	cout << "r = "; cin >> r;
	cout << "s = "; cin >> s;

	double c = ( g(r, pow(s, 2) + 1) + g(1, pow(r, 2) + s) ) / ( 1 + pow(g(1, r * s), 2) );

	cout << "c = " << c << endl;
	
	return 0;
}
double g(const double x, const double y) // визначення
{
	return (pow(sin(x), 2) + pow(cos(y), 2)) / (1 + abs(x * y));
}
