// queue = 1 2 3 4 5
// queue = 5 4 3 2 1

#include<bits/stdc++.h>
using namespace std;

void display(queue<int> &q){
    int n = q.size();
    for(int i = 0; i<n; i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<'\n';
}

void reverse(queue<int> &q){
    stack<int> st;
    while(!q.empty()){
        st.push(q.front());
        q.pop();
    }
    while(!st.empty()){
        q.push(st.top());
        st.pop();
    }
}


int main() { 

    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    display(q);
    reverse(q);
    display(q);

    return 0;
}