#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
   getline(cin,s);

    string name;

    string target = "Jessica";

    stringstream ss(s);

    bool found = false;

    while (ss >> name)
    {
        if (name == target)
        {
            found = true;
            break;
        }
    }

    if (found)
    {
        cout << "YES";
    }

    else
    {
        cout << "NO";
    }

    return 0;
}