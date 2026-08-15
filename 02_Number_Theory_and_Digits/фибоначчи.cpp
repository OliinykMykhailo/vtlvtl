#include <iostream>

using namespace std;

int main()
{
    //fibonaci
    
    int a=0, b=1, c;
    
    for(int i = 0; i < 20; i++)
    {
       c = a+b;
       b = a; 
       a = c;
       cout << c << " ";
    }

    return 0;
}
