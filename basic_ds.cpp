#include<bits/stdc++.h>
using namespace std;
int main()
{
    queue<int>st;
    int n;
    cin >> n;
    for(int i =0;i<n;i++)
    {
        int x;
        cin >> x;
        st.push(x);
    }
    while(!st.empty())
    {
        cout << st.front() << " ";
        st.pop();
    }
    return 0;
}