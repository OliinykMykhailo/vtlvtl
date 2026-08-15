#include <iostream>
using namespace std;
int main()
{
    int number; cin >> number;
    if(number > 1000000 || number < 0) return 0;
    cout << (number%100-number%10)/10;
    return 0;
}
