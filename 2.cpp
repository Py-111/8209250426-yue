#include<iostream>
using namespace std;
int main()
{
	float x, y;
	cout << "请输入自变量x。" << endl << "x=" ;
	cin >> x;
	if (x <= 0) cout << "自变量不在定义域内。" << endl;
	else if (x < 1) cout<<"y = 3 - 2 * x"<<endl;
	else if (x < 5) cout << " y = (1 / 2) * (1 / x) + 1";
	else if (x < 10)cout<<"y = x * x"<<endl;
	else cout << "自变量不在定义域内。" << endl;

	return 0;

}