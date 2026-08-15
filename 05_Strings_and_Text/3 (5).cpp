#include <iostream>
#include <string>
using namespace std;

int main()
{
	string s1, j=" ";
	char t;
	int start, last, i=0;
	s1 += " ";
	
	getline(cin, s1);
	cin >> t;
	j.push_back(t);
	
	while(s1.find(j) != -1 || s1[0] == t)
	{
		if((s1[i] == t && s1[i-1] == ' ') || (s1[0] == t))
		{
			if(s1[0] == t)
			{
				s1.erase(i, s1.find(" ", i)+1);
			}
			else{
				s1.erase(i, 1+s1.find(" ", i)-i);
			}
			i = 0;
		}
		else{
		i++;
		}
	}
	cout << s1;
	return 0;
}
