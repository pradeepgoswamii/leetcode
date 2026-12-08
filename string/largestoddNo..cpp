#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << "enter the string to check the largest odd numbet: ";
    string nums;
    cin >> nums;
    string reverse;
    for (int i = nums.size() - 1; i >= 0; i--)
    {
        int digit = nums[i] - '0';
        if (digit % 2 != 0)
        {
            reverse = nums.substr(0, i+1 );
            break; 
        }
    }
    cout <<"largest odd num is: "<<reverse <<endl; 
    return 0 ; 
}