#include <iostream>
using namespace std;
int main()
{
    long long n, m;
    cin >> n >> m;

    while (n > 10 || m > 10)
    {
        n = n % 10;
        m = m % 10;
    }
    cout << n + m << '\n';
}