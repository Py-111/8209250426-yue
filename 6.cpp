#include<iostream>
using namespace std;
int main()
{
	unsigned int a, b, c, d, e;
	cout << "请输入两个正整数a,b，规定a>b" << endl;
	cin >> a >> b;
	d = a; e = b;
	do
	{
		c = a % b;a = b;b = c;
	} while (b > 0);
	cout << "最大公约数是" << a << endl;
	if (a == 1)cout << "最小公倍数等于：" << d * e << endl;
	else cout << "最小公倍数等于：" << e * d / a << endl;

}