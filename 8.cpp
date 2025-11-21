#include<iostream>
using namespace std;
int main()
{
	double a, b, c, d, o, m;
	cout << "求一个数的平方根" << endl;
	cin >> a;
	b = a;
	do {
		c = (b + a / b) / 2;d = c;o = b;
		b = c;m = b;
		
	} while (d - o > -1e-5 && d - o <= 1e-5);
	cout << m << endl;
}