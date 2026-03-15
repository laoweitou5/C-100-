#include<iostream>
#include<string>
using namespace std;

/*
	例1、有 1、2、3、4 四个数字，能组成多少个互不相同且无重复数字的三位数？都是多少？
*/

void Arrconsist()
{
	int x, y, z;
	x = 1;
	y = 1;
	z = 1;
	for (x = 1;x < 5; x++)
	{
		for (y = 1; y < 5; y++)
		{
			for (z = 1; z < 5; z++)
			{
				if (x != y && y != z && x != z)
				{
					cout << x * 100 + y * 10 + z << endl;
				}
			}
		}
	}
}

int main()
{
	Arrconsist();
	return 0;
}