#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    q.push(100);
    q.push(200);
    q.push(300);
    q.push(400);
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    q.pop();
    q.pop();
    cout<<q.front()<<endl;
    cout<<q.size()<<endl;
    cout<<q.empty()<<endl;
    return 0;
}