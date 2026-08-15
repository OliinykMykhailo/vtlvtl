#include <iostream>
using namespace std;

int main()
{
	double input, sum=0;
	
	for(int i = 0; i < 9; i++)
	{
		cin >> input;
		sum += input;
		
		if(i+1 == 9)
		{
			cout << sum/(i+1);
		}
	}
	
	//abo cherez masiv
	cout << endl;	sum = 0;
	
	int arr[9];
	
	for(int i = 0; i < sizeof(arr)/sizeof(arr[0]); i++)
	{
		cin >> arr[i];
		sum += arr[i];
	}
	cout << sum/(sizeof(arr)/sizeof(arr[0]));
	return 0;
}
