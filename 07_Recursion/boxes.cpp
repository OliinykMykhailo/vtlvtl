#include <iostream>
using namespace std;

int sort(int* s)
{
	int counter = 0;
	for(int i = 0; i < 2; i++)
	{
		if(s[i] > s[i+1])
		{
			counter++;
			s[i] = s[i] ^ s[i+1];
			s[i+1] = s[i] ^ s[i+1];
			s[i] = s[i] ^ s[i+1];
		}
	}
	if(counter == 0)
	return 0;
	else
	sort(s);
}

int main()
{
	int a, ar1[3], ar2[3];
	for(int i = 0; i < 6; i++)
	{
		if(i <= 2)
		{
			cin >> a;
			ar1[i] = a;
		}
		else
		{
			cin >> a;
			ar2[i-3] = a;
		}
	}
	
	sort(ar1);
	sort(ar2);
	
	if(ar1[0] == ar2[0] && ar1[1] == ar2[1] && ar1[2] == ar2[2])
	{
		cout << "Boxes are equal";
	}
	else if(ar1[0] <= ar2[0] && ar1[1] <= ar2[1] && ar1[2] <= ar2[2])
	{
		cout << "The first box is smaller than the second one";
	}
	else if(ar1[0] >= ar2[0] && ar1[1] >= ar2[1] && ar1[2] >= ar2[2])
	{
		cout << "The first box is larger than the second one";
	}
	else{
		cout << "Boxes are incomparable";
	}
	return 0;
}
