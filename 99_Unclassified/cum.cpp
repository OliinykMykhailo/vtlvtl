#include <iostream>

using namespace std;

int main()
{
   int n,i,j; i=1;
    
    cin >> n;
    
    do
    {
        i++;
        if(i==n && n%11!=0){cout << "stonecutter " << i+1; break; }
        if(i==n && n%11==0){cout << 0 << " " << n/11; break; }
    } while((((n-(2*i))%11 != 0)));
    
    if(!(i==n && n%11!=0) && !(i==n && n%11==0))
    {
    cout << i << " " << (n-i*2)/11;
    }
    
    return 0;
}
