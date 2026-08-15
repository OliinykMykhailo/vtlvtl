#include <iostream>
using namespace std;

int main()
{
	double arr[6], x, y;
	
	for(int i = 0; i < 6; i++)
	{
		cin >> arr[i];
	}
	
	if(arr[0] != 0 && arr[3] != 0)
	{
		double kaif = (-1*arr[2])/(arr[0]);
		
			arr[2] = 0;
			arr[3] += arr[1]*kaif;
			arr[5] += arr[4]*kaif;
			
		y = arr[5]/arr[3];
		x = (arr[4]-(y*arr[1]))/arr[0];
	}
	else if(arr[0] == 0 && arr[3] == 0)
	{
		y = arr[4]/arr[1];
		x = arr[5]/arr[2];
	}
	else if(arr[0] == 0)
	{
		y = arr[4]/arr[1];
		x = (arr[5]-(y*arr[3]))/arr[2];
	}
	else
	{
		y = arr[5]/arr[3];
		x = (arr[4]-(y*arr[1]))/arr[0];
	}
	cout << x << " " << y;
	return 0;
}
