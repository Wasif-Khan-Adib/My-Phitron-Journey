#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    for(int k = 0; k < t; k++)
    {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int a[26] = {0};
        int sum = 0;

        for(int i = 0; i < n; i++)
        {
            int x = s[i] - 'A';

            if(a[x] == 0)
            {
                sum += 2;
                a[x] = 1;
            }
            else
            {
                sum += 1;
            }
        }

        cout << sum << endl;
    }
    return 0;
}
