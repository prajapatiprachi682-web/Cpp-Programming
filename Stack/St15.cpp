// ✅ Stack
// ✅ Monotonic Stack
// ✅ Hash Map
// ✅ Arrays
// ✅ LeetCode 496 - Next Greater Element I





#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2)
    {
        unordered_map<int, int> mp;
        stack<int> st;

        for(int i = nums2.size() - 1; i >= 0; i--)
        {
            while(!st.empty() && st.top() <= nums2[i])
                st.pop();

            if(st.empty())
                mp[nums2[i]] = -1;
            else
                mp[nums2[i]] = st.top();

            st.push(nums2[i]);
        }

        vector<int> ans;

        for(int x : nums1)
            ans.push_back(mp[x]);

        return ans;
    }
};

int main()
{
    vector<int> nums1 = {2,4};
    vector<int> nums2 = {1,2,3,4};

    Solution obj;

    vector<int> ans = obj.nextGreaterElement(nums1, nums2);

    for(int x : ans)
        cout << x << " ";

    return 0;
}