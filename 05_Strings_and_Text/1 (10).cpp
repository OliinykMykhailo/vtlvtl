#include <iostream>
#include <string>
using namespace std;

int main()
{
	string s1;
	char t;
	int start, last, i=0;
	getline(cin, s1);
	cin >> t;
	
	while(s1.find(t) != -1)
	{
		start = s1.find(" ", i);
		
		if(s1.find(t) > start && s1.find(t) < s1.find(" ", start+1))
		{
			last = s1.find(" ", start+1);
			s1.erase(start, last-start);
		}
		else if(s1.find(t) >= 0 && s1.find(t) < start)
		{
			s1.erase(0, start);
		}
		else if(s1.find(t) > s1.find_last_of(" "))
		{
			s1.erase(s1.find_last_of(" "), s1.size()-s1.find_last_of(" "));
		}
		else{
			i++;
		}
	}
	cout << s1;
	return 0;
}
