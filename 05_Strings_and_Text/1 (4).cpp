#include <iostream>
#include <string>
using namespace std;

int main()
{
	string s;
	getline(cin, s);
	
	cout << s.insert(s.find("is"), "knowledge ");
	return 0;
}
