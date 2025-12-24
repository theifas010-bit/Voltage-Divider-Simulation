#include<iostream>
#include<cmath>

using namespace std;

int main() 
{

	int V_in, R1, R2;
	double V_out;
	cout << "Enter the value of V: ";
	cin >> V_in;

	while (V_in <= 0) 
	{
		cout << "Enter the value of V: ";
		cin >> V_in;

	}

	cout << "Enter the value of R1: ";
	cin >> R1;
	while (R1 <= 0)
	{
		cout << "Enter the value of R1: ";
		cin >> R1;

	}

	cout << "Enter the value of R2: ";
	cin >> R2;
	while (R2 <= 0)
	{
		cout << "Enter the value of R2: ";
		cin >> R2;

	}

	V_out = V_in * R2 / (R1 + R2);

	if (V_out > 5)
		cout << "\n \n System is not safe !!! \n \n " << " V_out : " << V_out;
	else if (V_out < 5)
		cout << " \n \n System is safe. \n \n" << "V_out : " << V_out;

	return 0;
}