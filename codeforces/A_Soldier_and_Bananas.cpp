#include <bits/stdc++.h>
using namespace std;
int main()
{
    int k, n, w;
    cin >> k >> n >> w;
    int t_amnt = 0;

    for (int i = 1; i <= w; i++)
    {
        t_amnt = t_amnt + (i * k);
    }
    if (t_amnt > n)
        cout << t_amnt - n << '\n';
    else
        cout << "0\n";
}