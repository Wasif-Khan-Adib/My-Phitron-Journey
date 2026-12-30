// 04

#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6};

    cout << v[3] << endl;
    // for last element access
    cout << v[v.size() - 1] << endl;
    cout << v.back() << endl;

    //for first elemnt access
    cout << v[0] << endl;
    cout << v.front() << endl;
    return 0;
}