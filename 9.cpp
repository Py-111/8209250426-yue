#include <iostream>
using namespace std;
int main()
{
	float n = 2, d = 1, a;
	do {
		n = 2 * n; d = ++d;
	} while (n < 100);
	a = n * 0.8 / d;
	cout << "average cost is " << a << endl;


}