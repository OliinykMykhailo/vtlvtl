#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
	string s1, temp;
	vector<string> lis;
	
	getline(cin, s1);
	
	for(int i = 0; i <= s1.size(); i++)
	{
		if(s1[i] != ' ' && i <= s1.size()-1)
		{
			temp += s1[i];
		}
		else{
			lis.push_back(temp);
			temp = "";
		}
	}
	sort(lis.begin(), lis.end());
	
	for(int i = 0; i < lis.size(); i++)
	{
		cout << lis[i] << " ";
	}
	return 0;
}
