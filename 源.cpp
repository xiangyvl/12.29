#include<iostream>
#include<string>
#include<vector>
#include<algorithm> 
using namespace std;

int main()
{
	int x;
	cin >> x;
	while (x >= 1)
	{
		if (x % 2 == 1)
		{
			x = x / 10;
		}

		if (x % 2 == 0)
		{
			x = x / 10;
		}

	}
	cout << x;
}