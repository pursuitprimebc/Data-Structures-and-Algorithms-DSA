#include <bits/stdc++.h>
using namespace std;

int main()
{
    string p11, p12;
    string p21, p22;

    cin >> p11 >> p12;
    cin >> p21 >> p22;

    if (p12 == p22)
        cout << "ARE Brothers";
    else
        cout << "NOT";

    return 0;
}