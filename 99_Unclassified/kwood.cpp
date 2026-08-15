#include <iostream>
using namespace std;
int main(){
	float a, i=0;
	while(i<3)
	{
		cin >> a;
		if(a<0) cout << a << " ";
		else{cout << a*a << " ";}i++;
	}
	return 0;
}
