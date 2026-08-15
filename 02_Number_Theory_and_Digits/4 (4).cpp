#include <iostream>
using namespace std;
int main()
{
    int number; cin >> number;
    if(number > 99 || number < 0) return 0;
    cout << (number-number%10)/10;
    return 0;
}
