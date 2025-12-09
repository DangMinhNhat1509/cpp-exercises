#include <iostream>
#include <fstream>
using namespace std;

long long gcd(long long a, long long b)
{
    while (b != 0)
    {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcm(long long a, long long b)
{
    return a / gcd(a, b) * b;
}

int main()
{
    ifstream fin("BCNN.INT");
    ofstream fout("BCNN.OUT");

    long long x;
    long long ans = 1;

    while (fin >> x)
    {
        ans = lcm(ans, x);
    }

    fout << ans;

    fin.close();
    fout.close();
    return 0;
}
#include <iostream>
#include <fstream>
using namespace std;

long long gcd(long long a, long long b)
{
    while (b != 0)
    {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcm(long long a, long long b)
{
    return a / gcd(a, b) * b;
}

int main()
{
    ifstream fin("BCNN.INT");
    ofstream fout("BCNN.OUT");

    long long x;
    long long ans = 1;

    while (fin >> x)
    {
        ans = lcm(ans, x);
    }

    fout << ans;

    fin.close();
    fout.close();
    return 0;
}
