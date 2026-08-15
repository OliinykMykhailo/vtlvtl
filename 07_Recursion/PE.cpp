#include <iostream>
#include <string>
using namespace std;

string winner(int a, int b, int c)
{
	string rez = "";
	if(min(a, min(b, c)) == a)
	{
			rez += "1 ";
	}
	if(min(a, min(b, c)) == b)
	{
			rez += "2 ";
	}
	if(min(a, min(b, c)) == c)
	{
			rez += "3 ";
	}
	return rez;
}

int main()
{
	int com[3];		cin >> com[0] >> com[1] >> com[2];
	string result = winner(com[0], com[1], com[2]);
	
	if(result.size() > 2)
		cout << result << "are winners";
	else
		cout << result << "is winner";
	return 0;
}
