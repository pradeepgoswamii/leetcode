#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << " write the word to check palindrome: ";
    string text;
    cin >> text;
    int size = text.size();
   
    int j = size - 1;
    bool palin = true  ;
    for (int i = 0; i < size/2; i++)
    {
        if (text[i] == text[j])
        {
            palin = true;
            j--;
        }
        else
        {
            palin = false;
            break;
        }
    }
     if ( palin ){ 
        cout << " string palindrome" <<endl; 
     }
     else { 
        cout << " string is not palindrome" <<endl ; 
     }
     return 0 ; 
}