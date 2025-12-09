#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Mở file input để đọc
    freopen("DATA.INP", "r", stdin);

    // Mở file output để ghi
    freopen("DATA.OUT", "w", stdout);

    long long x, sum = 0;

    // Đọc đến khi hết file
    while (cin >> x)
    {
        sum += x;
    }

    // Ghi kết quả
    cout << "Tong cac so = " << sum;

    return 0;
}
