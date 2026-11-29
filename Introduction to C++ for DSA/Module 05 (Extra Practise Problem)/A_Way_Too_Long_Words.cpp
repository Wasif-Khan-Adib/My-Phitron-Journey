#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin >> x;
    for(int i = 0; i<x;i++)
    {
        string s ;
        cin >> s;
 
        if (s.size() <= 10)
        {
            cout << s << endl;
        }
        else
        {
            cout << s[0] << (s.size()-2) << s.back() << endl;
        }
 
    }
    return 0;
}