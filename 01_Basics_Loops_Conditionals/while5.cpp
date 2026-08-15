#include <iostream>
using namespace std;
int main() 
{
  int n, temp=0, i=0;
    cin >> n;
    while(n)
    {  
        if(n > temp && temp!=0){
       		i=1;
            temp = max(temp, n);
            cin >> n;
       continue;
       }
        
        if(n == max(temp, n)){
         i++;
        }
        
        temp = max(temp, n);
        
        cin >> n;
    }
    if(temp!=0)
    cout << i;
    else
    cout << 0;
  return 0;
}
