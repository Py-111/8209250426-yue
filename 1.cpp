#include<iostream>
using namespace std;
int main()
{
	char n;
	cout << "请输入一个字符" << endl;
	cin >> n;
	if (n >= 61 && n <= 122) cout << "其大写是：" << static_cast<char> (n + 224) << endl;
	else cout << "其下一位对应的ASCII码值是：" << static_cast<int> (n + 1) << endl;
	return 0;
}