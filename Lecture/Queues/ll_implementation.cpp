// Functions to implement : push, pop, size, front, back, empty, display.
#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node *next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

class que{
private:
    Node *frunt;
    Node *buck;
    int sz;
public:
    que(int val){
        Node * temp = new Node(val);
        sz = 1;
        buck = temp;
        frunt = temp;
    }
    void psh(int val){
        Node * temp = new Node(val);
        if(sz == 0){
            frunt = temp;
        }
        else{
            buck->next = temp;
        }
        buck = temp;
        sz++;
    }
    void pp(){
        if(sz == 0){
            cout<<"invalid move !!!\n";
        }
        else frunt = frunt->next;
        sz--;
        if(sz==0){
            buck = NULL;
        }
    }
    int size(){
        return sz;
    }
    int frnt(){
        if(frunt == NULL) return -1;
        else return frunt->val;
    }
    int bck(){
        if(buck == NULL) return -1;
        else return buck->val;
    }
    bool emt(){
        if(sz <= 0) return true;
        else return false;
    }
    void display(){
        if(sz == 0) cout<<-1<<'\n';
        Node * temp = frunt;
        while(temp != NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<'\n';
    }

};
int main() { 
    que q(1);
    q.psh(2);
    q.psh(3);
    q.display();
    q.pp();
    q.display();
    cout<<q.bck()<<'\n';
    cout<<q.frnt()<<'\n';
    cout<<q.emt()<<'\n';
    q.pp();
    q.pp();
    q.display();
    cout<<q.bck()<<'\n';
    cout<<q.frnt()<<'\n';
    cout<<q.emt()<<'\n';
    return 0;
}