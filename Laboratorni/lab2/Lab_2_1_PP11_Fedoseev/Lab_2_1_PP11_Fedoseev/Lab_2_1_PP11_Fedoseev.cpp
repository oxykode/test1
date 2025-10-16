

#include <iostream>
#include <cmath>

using namespace std;



double a, x;

int main() {

	cout << "Input number: ";
	cin >> a;

	if (a >= 0)
		x = 2.0 * a + 1.0;

	else
		x = log(pow(a, 2) - a);


	double first_term = pow(sin(x), 2);

	cout << "First term = " << first_term << endl;

	double cube_x = pow(x, 3);
	double cos_cube_x = cos(cube_x);
	double second_term = pow(cos_cube_x, 5);

	cout << "Second term = " << second_term << endl;


	double third_term = (2.0 / 5.0) * log(x);

	cout << "Third term = " << third_term << endl;

	double sum = first_term + second_term + third_term;

	cout << "Sum = " << sum;



}