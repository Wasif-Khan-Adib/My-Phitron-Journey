// 02

#include <bits/stdc++.h>
using namespace std;
int main()
{
    // vector<int> v;
    // // vector capacity double kore baray
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;
    // v.push_back(10);
    // cout << v.capacity() << endl;

    // clear function

    // vector<int> v;
    // v.push_back(10);
    // v.push_back(20);
    // v.push_back(30);

    // cout << v.size() << endl;

    // v.clear(); // size zeo kore dey.

    // cout << v.size() << endl;
    // cout << v[2] << endl;

    //resize function
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    v.resize(7,100); // size change korte pare, and after resize value add korte pare

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}