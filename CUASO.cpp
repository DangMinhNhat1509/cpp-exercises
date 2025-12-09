#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    long long v[1000005]; // mảng lưu que
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
    }

    // B1: Sắp xếp mảng
    sort(v + 1, v + n + 1);

    // B2: Tìm 2 cặp lớn nhất
    vector<long long> cap;

    for (int i = n; i > 1; i--)
    {
        if (v[i] == v[i - 1])
        {
            cap.push_back(v[i]); // lấy 1 cặp
            i--;                 // bỏ qua phần tử đã dùng
        }
        if (cap.size() == 2)
            break;
    }

    // B3: Nếu không đủ 2 cặp
    if (cap.size() < 2)
    {
        cout << 0;
        return 0;
    }

    // B4: Tính chu vi
    long long chu_vi = 2 * (cap[0] + cap[1]);
    cout << chu_vi;
}
