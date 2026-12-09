#include <bits/stdc++.h>
using namespace std;

struct Student
{
    string nm;
    int cls;
    char s;
    int id;
};

int main()
{
    int n;
    cin >> n;
    Student a[100];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].nm >> a[i].cls >> a[i].s >> a[i].id;
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i].nm << " "
             << a[i].cls << " "
             << a[n - 1 - i].s << " "
             << a[i].id << endl;
    }
    return 0;
}