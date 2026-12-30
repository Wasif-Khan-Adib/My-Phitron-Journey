//01
#include <bits/stdc++.h>
using namespace std;
int main()
{
    // vector<int > v; // type 01

    // vector<int > v(5);// type 02

    // vector<int> v(10, -1); // type 03

    // vector<int> v2 (v);  // v2 vector e v vector copy hocche // type 04

    int a[5]= {1,2,3,4,5};
    //vector<int> v(a,a+5); // type 5

    vector<int > v= {1,2,3,4}; // type 067
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}