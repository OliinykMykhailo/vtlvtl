#include <iostream>

using namespace std;

void romb(char sym, int h, int w)
{
   int p = (w+1)/2;
   int pos = 0;
    
   for(int i=0; i<=h+1; i++)
   {
       
        if(i <= (h+1)/2)
        {
            pos = i;
        }
        if(i > (h+1)/2)
        {
            pos--;
        }
       
       for(int j=0; j<=w+1; j++)
       {
           
           if(j == p-pos || j == p+pos)
           {
               cout << sym;
           }
           else
           {
               cout << " ";
           }
       }
       cout << "\n";
   }
}

int main()
{
    //romb
    int a, h, w;
    char sym;
    
    cin >> a;
    
    switch(a){
        case 1:
        sym = '*';
        break;
        
        case 2:
        sym = '+';
        break;
        
        case 3:
        sym = '#';
        break;
        
        default: cout << "error";
    }
    
    cin >> h;
    cin >> w;
    
    romb(sym, h, w);
    return 0;
}