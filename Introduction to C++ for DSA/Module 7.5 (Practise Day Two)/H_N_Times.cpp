#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    for(int i = 0; i < t; i++)
    {
        int x;
        char c;

        cin >> x >> c;

        for(int k = 1; k <= x; k++)
        {
            cout << c << " ";
        }
        cout << endl;
    }
    return 0;
}