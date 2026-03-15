#include<iostream>
#include<string>
using namespace std;

/*
	一个整数，它加上100后是一个完全平方数，再加上168又是一个完全平方数，请问该数是多少？
*/

// a+100=x^2	x^2+168=y^2
// a+168+100=y^2

int main()
{	
	bool a = false;
	int x, y;
	while (1)
	{
		int i = 1;
		int j = 2;
		while (i >= j)
		{
			if (i * i + 168 == j * j)
			{
				x = i;
				y = j;
				a = true;
				break;
			}
			i++;
		}
		if (a)
		{
			break;
		}
		j++;
	}
	cout << "这个数为：" << x * x - 100;
	return 0;
}