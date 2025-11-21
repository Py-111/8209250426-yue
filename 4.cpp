#include <iostream>
using namespace std;
int main()
{
	double a, b;char n;
	cout << "请输入加减乘除取余运算式" << endl;
	cin >> a >> n >> b;
	switch (n)
	{
	case'+':cout << a + b << endl;
		break;
	case'-':cout << a - b << endl;
		break;
	case'*':cout << a * b << endl;
		break;
	case'/':if (b == 0) cout << "除数不能为零！" << endl;
		   else cout << a / b << endl;
		break;
	case'%':cout << a / b << endl;
		break;
	default:cout << "符号不合法！" << endl;
			
	}
	return 0;

}