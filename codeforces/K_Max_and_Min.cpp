#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    int mini = a, maxi = a;
    if (b < mini)
        mini = b;
    if (c < mini)
        mini = c;
    if (b > maxi)
        maxi = b;
    if (c > maxi)
        maxi = c;

    cout << mini << ' ' << maxi << '\n';
}