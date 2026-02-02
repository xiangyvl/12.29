#include <iostream>
#include <vector>
using namespace std;
//int main()
//{
//	int n;
//	double count = 0;
//	cin >> n;
//	vector<int>arr(n);
//	for (int i = 0; i < n; i++)
//	{
//		cin >> arr[i];
//		
//	}
//	for (int i = 0; i < n; i++)
//	{
//		if (arr[i] <= 0)
//			continue;
//		if (arr[i] <= 70&&arr[i]>0)
//		{
//			count += 0.1;
//		}
//		
//		else if(arr[i]>70)
//			count += (arr[i] - 69) * 0.1;
//
//	}
//	cout << count << endl;
//	return 0;
//}


bool checkOddEvenPositions(int n) {
    if (n <= 0) return false; // 只考虑正整数

    int position = 1; // 从右往左，个位是第1位（奇数位）

    while (n > 0) {
        int digit = n % 10; // 取当前最低位

        if (position % 2 == 1) {
            // 奇数位：digit 必须是奇数
            if (digit % 2 == 0) return false;
        }
        else {
            // 偶数位：digit 必须是偶数
            if (digit % 2 == 1) return false;
        }

        n /= 10;
        position++;
    }

    return true;
}

int main() {
    int n;
    int count = 0;
    cin >> n;
    //checkOddEvenPositions();
    for (int i = 0; i < n; i++)
    {
        if (checkOddEvenPositions(i))
        {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}