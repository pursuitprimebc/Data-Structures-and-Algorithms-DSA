#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    string s;
    cin >> s;
    int x = 0, y = 0;
    char direction = 'r';

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'S')
        {
            if (direction == 'r')
                x++;
            else if (direction == 'l')
                x--;
            else if (direction == 't')
                y++;
            else
                y--;
        }
        else
        {
            if (direction == 'r')
                direction = 'd';
            else if (direction == 'd')
                direction = 'l';
            else if (direction == 'l')
                direction = 't';
            else
                direction = 'r';
        }
    }
    cout << x << ' ' << y << '\n';
}