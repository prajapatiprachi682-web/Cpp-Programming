// ✅ Stack
// ✅ Monotonic Stack
// ✅ Arrays
// ✅ Next Greater Element
// ✅ GFG - Next Larger Element





#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    vector<int> nextLargerElement(vector<int>& arr)
    {
        int n = arr.size();

        vector<int> ans(n);

        stack<int> st;

        for(int i = n - 1; i >= 0; i--)
        {
            while(!st.empty() && st.top() <= arr[i])
            {
                st.pop();
            }

            ans[i] = st.empty() ? -1 : st.top();

            st.push(arr[i]);
        }

        return ans;
    }
};

int main()
{
    vector<int> arr = {1,3,2,4};

    Solution obj;

    vector<int> ans = obj.nextLargerElement(arr);

    for(int x : ans)
    {
        cout << x << " ";
    }

    return 0;
}