#include<iostream>
using namespace std;
int main()
{
	float a, b, c;
	cout << "请输入三角形三条边长" << endl << "a=" << endl << "b=" << endl << "c=" << endl;
	cin >> a >> b >> c;
	if (a <= b + c && b <= a + c && c <= a + b) cout << "三角形周长是：" << a + b + c << endl;
	else cout << "不可构成三角形" << endl;
	if ((a <= b + c && b <= a + c && c <= a + b) && (a == b || b == c || a == c)) cout << "该三角形是等腰三角形" << endl;
	if ((a <= b + c && b <= a + c && c <= a + b) && (a != b || b != c || a != c)) cout << "该三角形不是等腰三角形" << endl;
}