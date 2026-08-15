#include <iostream>
#include <stack>

using namespace std;

char syms[12] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', '(', ')'};

bool sea(char t)
{
    for(int i = 0; i < 12; i++)
    {
        if(t == syms[i]){return true;}
    }
    return false;
}
int isnum(char t)
{
    for(int i = 0; i < 10; i++)
    {
        if(t == syms[i]){return (int)t-48;}
    }
    return 666;
}

int main()
{
   stack <int> skobki;
   
   int n, sum; string m; sum = 0;
   cin >> n;
   cin >> m;
   
   if(n != m.length())
   {
       cout << "PROBLEM"; return 0;
   }
   
   for(int i=0; i<m.length(); i++)
   {
       if(!sea(m[i]))
       {
           cout << "PROBLEM"; return 0;
       }
       if(((int)m[0]-48)%2!=0 && ((int)m[0]-48)!=1)
       {
           cout << "PROBLEM"; return 0;
       }
       if(isnum(m[i]) != 666)
       {
           sum+=isnum(m[i]);
       }
       if(m[i] == '(')
       {
           skobki.push(1);
       }
       if(m[i] == ')')
       {
           if(skobki.empty())
           {
               cout << "PROBLEM"; return 0;
           }
           else{
           skobki.pop();
           }
       }
   }
   if(sum%2 != 0  || !skobki.empty())
   {
       cout << "PROBLEM" << sum; return 0;
   }
   cout << "CORRECT";
    return 0;
}