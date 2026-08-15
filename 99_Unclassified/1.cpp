#include <iostream>

using namespace std;

int main()
{
   float x1, x2, v1, v2, len, result;
   
   cin >> x1 >> x2 >> v1 >> v2;
   
   len = x1-x2;
   
   if(len < 0)
   {
       len = -1*len;
   }
   else if(len == 0)
   {
    cout << "вони вже зустрілися"; return 0;
   }
   
    result = len/(v1+v2);
    cout << "вони зустрінуться через: " << result;

    return 0;
}
