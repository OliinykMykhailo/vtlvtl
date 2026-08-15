#include <iostream>
using namespace std;

int main()
{
	/*
	буфер и длина
		1)приводимо розміри до квадрату
		2)заповнюємо квадрат
		3)віднімаємо від результату зайві рази, які дорівнюють добутку різниці розмірів на 2
	*/
	while(true)
	{
	
	int a, b, c=2, c2=c, res=4, buffer=1, len=1; 	cin >> a >> b;
	
	if(a < b)
		swap(a, b);
		
	//a - side of square
	
	if(a == 1){	cout << 4;	return 0; }
	
	b=0;
	
	while(len != a)
	{
		if(buffer == a-len)
		{
			res += 2;
			len += buffer;
			cout << "a";
		}
		else if((a%len == 0 && len != 1))
		{
			res += 4;
			buffer = len;
			len += buffer;
			cout << "b";
		}
		else if(len >= a-len)
		{
			res += 4;
			len += a-len;
			cout << "c";
		}
		else if(2*len >= a-2*len && a-len > len && len > 1 && 2*len-1 == a-2*len)
		{
			res += 4;
			buffer = len;
			len += buffer;
			cout << "d";
		}
		else{
			res += 2;
			len += 1;
			cout << "e";
		}
		if(b > 300){
			break;
		}
		b++;
	}
	
	cout << res << endl;
	
	}
	return 0;
}
