// 06

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n; 
    //input with size
    // vector<int> v(n);
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> v[i];
    // }
    //  for (int i = 0; i < n; i++)
    // {
    //    cout <<  v[i] << " ";
    // }

    //input without size
    vector <int> v; // faka vector
    for (int i = 0; i < n; i++)
    {
       int x;
       cin >> x;
       v.push_back(x);
    }
     for (int i = 0; i < n; i++)
    {
       cout <<  v[i] << " ";
    }
    return 0;
}