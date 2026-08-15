#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

string get_name(int y)
{
	string res;
	
	switch(y)
	{
		case 0:
			res = "yachmin";
		break;
		case 1:
			res = "psheno";
		break;
		case 2:
			res = "sonyashnik";
		break;
		case 3:
			res = "kukuruza";
		break;
	}
	return res;
}
int my_search(double a[], int s, double e)
{
	for(int i = 0; i < s; i++)
	{
		if(a[i] == e)
			return i;
	}
}

int main()
{
	double arr[4], s=0, arr1[4];
	
		for(int i = 0; i < 4; i++)
		{
			cin >> arr[i];
			arr1[i] = arr[i];
			s += arr[i];
		}
	cout << "statistic:" << endl << "sum = " << s << endl << "---------------" << endl;
	sort(arr, arr+4);
	
	for(int j = 0; j < 4; j++)
	{
		cout << get_name(my_search(arr1, sizeof(arr1)/sizeof(arr1[0]), arr[j])) << " " << arr[j] << " " << (arr[j]/s)*100 << endl << "---------------" << endl;
	}
	return 0;
}
