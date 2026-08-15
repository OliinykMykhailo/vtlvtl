#include <iostream>
using namespace std;
int main()
{
    int number; cin >> number;
    if(number > 10000 || number < 0) return 0;
    cout << number%10;
    return 0;
}
