// ✅ Stack
// ✅ Hashing
// ✅ Frequency Map
// ✅ Design Data Structure
// ✅ Frequency Stack (Maximum Frequency Stack)





#include <bits/stdc++.h>
using namespace std;

class FrequencyStack
{
    unordered_map<int,int> freq;
    unordered_map<int, stack<int>> group;
    int maxFreq;

public:

    FrequencyStack()
    {
        maxFreq = 0;
    }

    void push(int element)
    {
        freq[element]++;

        int f = freq[element];

        maxFreq = max(maxFreq, f);

        group[f].push(element);
    }

    int pop()
    {
        if(maxFreq == 0)
            return -1;

        int element = group[maxFreq].top();
        group[maxFreq].pop();

        freq[element]--;

        if(group[maxFreq].empty())
            maxFreq--;

        return element;
    }
};

int main()
{
    FrequencyStack st;

    st.push(5);
    st.push(7);
    st.push(5);
    st.push(7);
    st.push(4);
    st.push(5);

    cout << st.pop() << endl;
    cout << st.pop() << endl;
    cout << st.pop() << endl;
    cout << st.pop() << endl;

    return 0;
}