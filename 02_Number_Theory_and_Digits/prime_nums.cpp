#include <iostream>
#include <cmath>
using namespace std;

/*код виводить массив простих чисел*/
//введіть кількість (буде виведено в стілки ж разів більше чисел) і метод простих чисел
int* fill_ar(int r, int a[])
{
	for(int i = 1; i <= r*r; i++)
	{
		a[i-1] = i;
	}
	return a;
}

bool ferma(int numb)
{
	if(numb == 2){	return true;	}
	else if((int)(pow(2, numb-1)-1) % numb == 0){	return true; }
	else {	return false;	}
}

void printa(int s, int inn[])
{
	for(int i = 0; i < s*s; i++)
	{
		cout << inn[i] << " ";
		if((i+1)%s == 0)	cout << endl;
	}
}

int ero(int s, int ar[], int method=0)
{
	int *rez = fill_ar(s, ar);
	
	for(int i = 0; i < s*s; i++)
	{
		if(method == 0)
		{
			for(int j = 2; j < rez[i]; j++)
			{
				if(rez[i]%j == 0 && rez[i] != j)
				{
					rez[i] = 0;
					break;
				}
			}
		}
		else{
			if(!ferma(rez[i]))
			{
				rez[i] = 0;
			}
		}
	}
	printa(s, rez);
}

int main()
{
	int size, argg; 	cin >> size >> argg;
	int arr[size];
	ero(size, arr, argg);
	return 0;
}
