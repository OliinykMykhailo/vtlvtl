#include <iostream>
#include <string>
#include <math.h>
using namespace std;

string mstr(string s, int f, int l, int fois)
{
	string res = "";
	
	for(fois; fois > 0; fois--)
	{
		for(int j = f; j < l; j++)
		{
			res += s[j];
		}
	}
	
	return res;
}

int mystoi(string n)
{
	int num = 0;
	
	for(int i = 0; i < n.size(); i++)
	{
		num += (int(n[i])-48)*pow(10, n.size()-1-i);
	}
	
	return num;
}

int main()
{
	string inp, buf;
	getline(cin, inp);
	int fir=0, las=0;
	
	inp = inp;
	
	for(int i = 0; i < inp.size(); i++)
	{
		fir = inp.find('[');
		
		if(fir == -1)
		{
			break;
		}
		
		if(int(inp[fir+1])-48 >= 0 && int(inp[fir+1])-48 <= 9)
		{
			las = inp.find_last_of(']');
		}
		else
		{
			las = inp.find(']');
		}
		
		buf = mstr(inp, fir+1, las, mystoi(mstr(inp, 0, fir, 1)));
		
		inp.erase(0, las+1);
		
		inp = inp+buf;
	}
	
	cout << inp;
	
	return 0;
}
