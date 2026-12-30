// ✅ Stack
// ✅ Design Data Structure
// ✅ Two Stacks
// ✅ Minimum Element Tracking
// ✅ LeetCode 155 - Min Stack





#include <iostream>
#include <stack>
using namespace std;

class MinStack {
public:

    stack<int> st;
    stack<int> minSt;

    void push(int val)
    {
        st.push(val);

        if(minSt.empty())
        {
            minSt.push(val);
        }
        else
        {
            minSt.push(min(val, minSt.top()));
        }
    }

    void pop()
    {
        st.pop();
        minSt.pop();
    }

    int top()
    {
        return st.top();
    }

    int getMin()
    {
        return minSt.top();
    }
};

int main()
{
    MinStack obj;

    obj.push(5);
    obj.push(2);
    obj.push(8);

    cout << "Minimum : " << obj.getMin() << endl;

    obj.pop();

    cout << "Top : " << obj.top() << endl;

    cout << "Minimum : " << obj.getMin() << endl;

    return 0;
}