#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

static bool cmp(int x, int y){
   
    if(x%2==0 && y%2==0){
        return x>y;
    }

    if(x%2!=0 && y%2!=0){
        return x<y;
    }

    if(x%2!=0 && y%2==0){
        return false;
    }

    if(x%2==0 && y%2!=0){
        return true;
    }

    

}

int main(){
    
    vector<int>v;

    v.push_back(50);
    v.push_back(15);
    v.push_back(2);
    v.push_back(3);
    v.push_back(7);
    v.push_back(100);
    v.push_back(24);
    v.push_back(6);
    v.push_back(9);
    v.push_back(17);
    v.push_back(25);
    v.push_back(84);
    v.push_back(30);
    v.push_back(1);

    sort(v.begin(),v.end(),cmp);

    for(auto i:v){
        cout<<i<<",";
    }
              
              


}