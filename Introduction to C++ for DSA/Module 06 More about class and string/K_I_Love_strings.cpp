
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    while(n--)
    {
        string s, t;
        cin >> s >> t;

        int len1 = s.length();
        int len2 = t.length();

        int mx;

        if(len1 > len2)
            mx = len1;
        else
            mx = len2;

        for(int i = 0; i < mx; i++)
        {
            if(i < len1)
                cout << s[i];

            if(i < len2)
                cout << t[i];
        }

        cout << endl;
    }

    return 0;
}
