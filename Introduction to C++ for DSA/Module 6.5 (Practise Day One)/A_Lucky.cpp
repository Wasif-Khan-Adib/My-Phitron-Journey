#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int k = 0; k < t; k++)
    {
        string s;
        cin >> s;

        int sum1 = 0;
        int sum2 = 0;

        for (int i = 0; i < 6; i++)
        {
            if (i < 3)
            {
                sum1 = sum1 + s[i] - '0'; // 0 er aschii 48...like s[i] = 5 (ascii = 53) .. so 53-48 = 5
                // char theke integer e convert kortesi...
            }
            else 
            {
                sum2 = sum2 + s[i] - '0';
            }
        }

        if (sum1 == sum2)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }

    return 0;
}