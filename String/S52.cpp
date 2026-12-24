// ✅ Strings
// ✅ Prefix Sum
// ✅ Fenwick Tree (Binary Indexed Tree)
// ✅ Coordinate Compression
// ✅ Count Substrings with More 1s than 0s





#include <bits/stdc++.h>
using namespace std;

class BIT
{
public:
    vector<int> tree;
    int n;

    BIT(int sz)
    {
        n = sz;
        tree.assign(n + 1, 0);
    }

    void update(int idx)
    {
        while(idx <= n)
        {
            tree[idx]++;
            idx += idx & -idx;
        }
    }

    int query(int idx)
    {
        int sum = 0;

        while(idx > 0)
        {
            sum += tree[idx];
            idx -= idx & -idx;
        }

        return sum;
    }
};

int countSubstring(string &s)
{
    int n = s.size();

    vector<int> prefix(n + 1, 0);

    for(int i = 1; i <= n; i++)
    {
        if(s[i - 1] == '1')
            prefix[i] = prefix[i - 1] + 1;
        else
            prefix[i] = prefix[i - 1] - 1;
    }

    vector<int> vals = prefix;

    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    BIT bit(vals.size());

    long long ans = 0;

    for(int x : prefix)
    {
        int idx = lower_bound(vals.begin(), vals.end(), x) - vals.begin() + 1;

        ans += bit.query(idx - 1);

        bit.update(idx);
    }

    return ans;
}

int main()
{
    string s = "110";

    cout << countSubstring(s);

    return 0;
}