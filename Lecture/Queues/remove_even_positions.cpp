// Remove all the elements present at even positions in queue. Consider 0-based indexing.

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

void remove(queue<int> &q){
    queue<int> temp;
    while(!q.empty()){
        q.pop();
        if(!q.empty()){
            temp.push(q.front());
            q.pop();
        }
    }
    swap(q,temp);
}

int main() { 
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    display(q);
    remove(q);
    display(q);

    return 0;
}