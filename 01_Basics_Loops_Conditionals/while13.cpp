#include <iostream>
using namespace std;

int main()
{
	int num, ar[3], i=0, cow=0; 
	cin >> num;
	
		while(num)
		{
			ar[i] = num;
			
			if(i%2 == 0 && i >= 2)
			{
				
				if((ar[i-2] < ar[i-1]) && (ar[i-1] > ar[i]))
				{
					cow++;
				}
				
					ar[0] = ar[i-1];
					ar[1] = ar[i];
					
					i=1;
				
			}
			cin >> num;
			i++;
		}
		cout << cow;
	return 0;
}
