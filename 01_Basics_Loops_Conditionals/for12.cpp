#include <iostream>
#include <vector>

using namespace std;

int main()
{
	int n;				cin >> n;
	int arr[n];			bool check = false;
	vector<int> lis;
	
	for(int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	
	for(int a = 0; a < n; a++)
	{
		check = false;
		
		for(int j = 0; j < n; j++)
		{
			if(a != j)
			{
				if(arr[a] == arr[j])
				{
					check = true;
					break;
				}
				//cout << "a" << arr[a] << " " << arr[j] << "j";
			}
		}
		
		if(check == false)
		{
			lis.push_back(arr[a]);
		}
	}
	
	for(int i = 0; i < lis.size(); i++)
	{
		cout << lis[i] << " ";
	}
	
	return 0;
}
