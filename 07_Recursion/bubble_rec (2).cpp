#include <iostream>
using namespace std;

int sort(int* s, int ccc)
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
	sort(s, counter);
}

int main()
{
	int a, ar[3];
	for(int i = 0; i < 3; i++)
	{
		cin >> a;
		ar[i] = a;
	}
	
	sort(ar, 0);
	
	cout << ar[0] << " " << ar[1] << " " << ar[2];
	return 0;
}
