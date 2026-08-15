#include <iostream>
#include <cmath>
using namespace std;

int x_start = 0;
int y_start = 0;

int* fillcarre(int* ar, int s)
{
	for(int i = 0; i < s; i++)
	{
		for(int j = 0; j < s; j++)
		{
			ar[i*s + j] = 0;
		}
	}
}

bool verifie(int size, int* suit_cord, int x, int y, int count_of_cord)
{
	for(int i = 0; i < count_of_cord; i++)
	{
		if(x == suit_cord[i*count_of_cord] || y == suit_cord[i*count_of_cord+1])
		{
			return false;
		}
		if(abs(x-suit_cord[i*count_of_cord]) == abs(y-suit_cord[i*count_of_cord+1]))
		{
			return false;
		}
	}
	return true;
}

int mettre_dame(int size, int* suit_cord, int x=x_start, int y=y_start, int count_of_variations=0, int count_of_dames=0)
{
	if(verifie(size, suit_cord, x, y, count_of_dames))
	{
		count_of_dames++;
		y = (y < size-1) ? y++ : y = 0;
		
		if(count_of_dames == size)
		{
			count_of_variations++;
			
			if(x_start < size-1)
			{
				x_start++;
			}
			else if(x_start == size-1 && y_start == size-1)
			{
				return count_of_variations;
			}
			else
			{
				x_start = 0;	y_start++;
			}
			
		}
	}
	else
	{
		if(x == size-1 && y == size-1)
		{
			if(x_start < size-1)
			{
				x_start++;
			}
			else if(x_start == size-1 && y_start == size-1)
			{
				return count_of_variations;
			}
			else
			{
				x_start = 0;	y_start++;
			}
		}
		if(x < size-1)
		{
			x++;
		}
		else
		{
			x = 0; y++;
		}
	}
	return mettre_dame(size, suit_cord, x, y, count_of_variations, count_of_dames);
}

int main()
{
	int size;
	cin >> size;
	//int carre[size*size];
	int cord[size*2];
	
	//fillcarre(carre, size);
	fillcarre(cord, size*2);
	
	cout << mettre_dame(size, cord);
	return 0;
}
