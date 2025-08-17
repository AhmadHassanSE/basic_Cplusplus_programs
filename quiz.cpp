#include<iostream>
using namespace std;
int main()
{
	int data[3][3];
	bool mirror = true;
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cout << "Enter element:" << endl;
			cin >> data[i][j];
		}
	}
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			if (data[i][j] != data[j][i])
			{
				return false;
			}
		}
	}
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			if (i == j)
			{
				if (data[i][j] != data[i + 1][j + 1])
				{
					return false;
				}
			}
		}
	}
	if (mirror == true)
	{
		cout << "It is mirror" << endl;
	}
	else
	{
		cout << "It is not mirror" << endl;
	}
}

