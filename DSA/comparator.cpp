#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

static bool cmp(pair<int,int>x, pair<int,int>y){

   if(x.second<y.second){
    return true;
   }

   else{
    
    if(x.second>y.second){
        return false;
    }

    else{
        return x.first<y.first;
    }

   }

}

int main(){
    vector<pair<int,int>>vp;

    vp.push_back({3,7});
    vp.push_back({14,2});
    vp.push_back({12,7});
    vp.push_back({15,1});
    vp.push_back({3,2});
    vp.push_back({4,1});
    vp.push_back({3,0});
    vp.push_back({5,-2});
    
    sort(vp.begin(),vp.end(),cmp);

    for(int i=0;i<vp.size();i++){
        pair<int,int>p;
        p=vp[i];
        cout<<p.first<<","<<p.second<<endl;
    }
}
