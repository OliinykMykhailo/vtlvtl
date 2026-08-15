#include <iostream>
using namespace std;

int pow(int x, int y)
{
    int r = x;
    for(int j=0; j<y-1; j++)
    {
        r = r*x;
    }
    return r;
}

int main()
{
    int number, result; cin >> number;
    result = 0;
    if(number > 9999 || number < 100) return 0;
    
    for(int i=0; i<10; i++)
    {
        if(i==0)
        result += number%10;
        else{
        result += (number%(pow(10,i+1))-number%(pow(10,i)))/(pow(10,i));
        if(((number%(pow(10,i+1))-number%(pow(10,i)))/(pow(10,i))) == 0)
        break;
        }
    }
    cout << result;
    return 0;
}
