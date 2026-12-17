#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main(){

    priority_queue<int, vector<int>,greater<int>>pq;
   
                  
    pq.push(10);
    pq.push(70);
    pq.push(90);
    pq.push(80);
    pq.push(188);
    pq.push(23);
    cout<<pq.top()<<" ";
    pq.pop();
    cout<<pq.top()<<" ";
    pq.pop();
    cout<<pq.top()<<" ";
    pq.pop();


}