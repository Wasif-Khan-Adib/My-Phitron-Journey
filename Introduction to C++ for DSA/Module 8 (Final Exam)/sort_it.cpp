#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string nm;
    int cls;
    char s;
    int id;
    int m_marks;
    int e_marks;
};

bool cmp(Student a, Student b)
{
    int total1 = a.m_marks + a.e_marks;
    int total2 = b.m_marks + b.e_marks;

    if (total1 != total2)
    {
        if (total1 > total2)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    if (a.id < b.id)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int n;
    cin >> n;

    Student a[100];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i].nm >> a[i].cls >> a[i].s >> a[i].id >> a[i].m_marks >> a[i].e_marks;
    }

    sort(a, a + n, cmp);

    for (int i = 0; i < n; i++)
    {
        cout << a[i].nm << " "
             << a[i].cls << " "
             << a[i].s << " "
             << a[i].id << " "
             << a[i].m_marks << " "
             << a[i].e_marks << endl;
    }
    return 0;
}