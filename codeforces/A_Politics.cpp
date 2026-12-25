#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;

        vector<string> opinions(n); // dynamic list

        for (int i = 0; i < n; i++)
        {
            cin >> opinions[i];
        }

        string presidentopinion = opinions[0];

        int count = 0;
        for (int i = 0; i < n; i++)
        {
            if (opinions[i] == presidentopinion)
            {
                count++;
            }
        }
        cout << count << '\n';
    }
    return 0;
}