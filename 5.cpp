#include<iostream>
#include<string>
using namespace std;
int main()
{	
	int e=0, n=0, b=0, o=0,i=0; char c; string input;
	cout << "请输入一串字符" << endl;
	getline(cin,input);
	for(i=0;i<input.length();++i)
		{
		c = input[i];
		if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122)) e++;
		else if (c >= 48 && c <= 57) n++;
		else if (c == 32) b++;
		else o++;
		}
	cout << "有" << e << "个英文字母" << endl << "有" << n << "个数字" << endl << "有" << b << "个空格" << endl << "有" << o << "个其他字符" << endl;
	return 0;




	


}