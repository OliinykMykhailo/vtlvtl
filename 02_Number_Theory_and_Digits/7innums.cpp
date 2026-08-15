#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	unsigned long long num;
	cin >> num;
	 printf("%X", pow(10, num-1)*9 - pow(2, 3)*pow(9, num-1));
	return 0;
}
