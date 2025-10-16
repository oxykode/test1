
#include <iostream>
#include <cmath>
using namespace std;

double x, y, z;


int main()
{


	do {
		cout << "Input X: ";
		cin >> x;
		cout << "Input Y: ";
		cin >> y;
		cout << "Input Z: ";
		cin >> z;

		if (z == -x)
			cout << "false z" << endl;

		if (y <= 0)
			cout << "false y" << endl;


	}

	while (z == -x || y <= 0);

	cout << "Good choice!" << endl;


	//Перший доданок



		//х+у по модулю

	double x_minus_y_abs = fabs(x - y);
	double x_plus_y_abs = fabs(x + y);



	// Чисельник
	double exp_term = exp(x_minus_y_abs);
	double pow_term = pow(x_minus_y_abs, x_plus_y_abs);
	double numerator = exp_term * pow_term;

	//Знаменник
	double dominator = atan(x) + atan(z);

	double first = numerator / dominator;

	double x_power_6 = pow(x, 6.0L);
	double log_y = log(y);
	double log_y_pow = pow(log_y, 2.0L);
	double inner_sum = x_power_6 + log_y_pow;

	double second = cbrt(inner_sum);
	double sum = first + second;

	cout.precision(6);
	cout << "function = " << sum;
}
