// Functions to implement : push, pop, size, front, back, empty, display.
// works only on fixed size array.

#include<bits/stdc++.h>
using namespace std;

class c_que{
private:
    vector<int> arr;
    int fr = 0,bk = 0;
public:
    c_que(int val){
        arr.push_back(val);
        bk++;
    }
    void psh(int val){
        arr.push_back(val);
        bk++;
    }
    void pp(){
        if(bk-fr == 0){
            cout<<"Invalid move !!!\n";
        }
        else fr++;
    }
    int size(){
        return bk-fr;
    }
    int frunt(){
        if(bk-fr <= 0 ) return -1;
        else return arr[fr];
    }
    int buck(){
        if(empt()) return -1;
        else return arr[bk-1];
    }
    bool empt(){
        if(bk-fr <= 0) return true;
        else return false;
    }
    void display(){
        for(int i = fr; i<bk;i++){
            cout<<arr[i]<<" ";
        }
        cout<<'\n';
    }
};


int main() { 
    c_que q(1);
    q.psh(2);
    q.psh(3);
    q.display();
    q.pp();
    q.display();
    cout<<q.buck()<<'\n';
    cout<<q.frunt()<<'\n';
    cout<<q.empt()<<'\n';
    q.pp();
    q.pp();
    q.display();
    cout<<q.buck()<<'\n';
    cout<<q.frunt()<<'\n';
    cout<<q.empt()<<'\n';

    return 0;
}