#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
     int a = 0;
        int d = 0;
 
    for(int i = 0; i<n ;i++)
    {
        char s;
 
        cin >> s;
 
             if(s=='A')
            {
                a++;
            }
        else if (s=='D')
            {
                d++;
            }
 
 
 
    }
    if(a > d)
    {
        cout << "Anton" << endl;
    }
    else if ( d>a)
    {
        cout << "Danik" << endl;
    }
    else
    {
        cout << "Friendship" << endl;
    }
    return 0;
}