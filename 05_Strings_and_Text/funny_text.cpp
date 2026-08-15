#include <iostream>
#include <string>
using namespace std;

string funny_text(string s)
{
	string result="";
	char sym;
	
	for(int i = 0; i < s.size(); i++)
	{
		if(i%2 == 0)
		{
			if(s[i] == ' ' || ((int)s[i] >= 48 && (int)s[i] <= 57))
			{
				result.push_back(s[i]);
			}
			else
			{
				if(s[i] >= 97 && s[i] <= 122)
				{
					 sym = (int)(s[i]) - 32;
				}
				else
				{
					 sym = (int)(s[i]) + 32;
				}
				result.push_back(sym);
			}
		}
		else{
			result.push_back(s[i]);
		}
	}
	return result;
}

int main()
{
	string st;
	getline(cin, st);
	
	cout << funny_text(st);
	return 0;
}
