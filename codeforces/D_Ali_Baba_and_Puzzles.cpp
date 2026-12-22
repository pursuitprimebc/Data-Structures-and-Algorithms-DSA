#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a, b, c, d;
    cin >> a >> b >> c >> d;

    string output = "No";

    if (a + b - c == d)

        output = "YES";

    else if (a + b * c == d)
        output = "YES";

    else if (a - b + c == d)
        output = "YES";

    else if (a - b * c == d)
        output = "YES";

    else if (a * b + c == d)
        output = "YES";

    else if (a * b - c == d)
        output = "YES";

    cout << output << '\n';

    return 0;
}