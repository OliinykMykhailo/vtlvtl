/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

using namespace std;

void minus_sec(int hour, int minute, int sec1, int sec2)
{
    int res[3];
    
    int result = (hour*3600+minute*60+sec1)-sec2;
    
        res[0] = result/3600;
        res[1] = (result-(res[0]*3600))/60;
        res[2] = result-(res[0]*3600+res[1]*60);
    
    cout << res[0] << ":" << res[1] << ":" << res[2];
}

int main()
{
    int arr[7];
    
    cin >> arr[0] >> arr[1] >> arr[2] >> arr[6];
    
    minus_sec(arr[0], arr[1], arr[2], arr[6]);

    return 0;
}
