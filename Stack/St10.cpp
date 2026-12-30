// ✅ Stack
// ✅ Monotonic Stack
// ✅ Arrays
// ✅ Histogram
// ✅ Largest Rectangle in Histogram (Coding Ninjas / LeetCode 84)





#include <bits/stdc++.h>
using namespace std;

int largestRectangle(vector<int> &heights)
{
    stack<int> st;

    int n = heights.size();
    int ans = 0;

    for(int i = 0; i <= n; i++)
    {
        while(!st.empty() &&
             (i == n || heights[st.top()] >= heights[i]))
        {
            int height = heights[st.top()];
            st.pop();

            int width;

            if(st.empty())
                width = i;
            else
                width = i - st.top() - 1;

            ans = max(ans, height * width);
        }

        st.push(i);
    }

    return ans;
}

int main()
{
    vector<int> heights = {2,1,5,6,2,3};

    cout << largestRectangle(heights);

    return 0;
}