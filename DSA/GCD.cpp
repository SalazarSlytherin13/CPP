#include<iostream>
using namespace std;

int GCD(int a, int b){
    if(a>b){
        return GCD(a-b, b);
    }

    if(a<b){
        return GCD(a, b-a);
    }

    else{
        return a;
    }
}

int main(){
    int x, y;
    cout<<"Enter the numbers: ";
    cin>>x>>y;

    cout<<"The GCD is: "<<GCD(x, y);
    return 0;

}

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void MaxHeapify(vector<int> &A, int i, int n)
{
    while(2*i+1<n)
    {
        int M = 2*i+1;
        if(M+1<n)
        {
            if(A[M+1]>A[M])
                M = M+1;
        }
        if(A[M]>A[i])
        {
            swap(A[M],A[i]);
            i = M;
        }
        else
            break;
    }
}
void BuildMaxHeap(vector<int> &A)
{
    int n = A.size();
    for(int i = (n-1)/2; i>=0; i--)
    {
        MaxHeapify(A,i,n);
    }
}
int main()
{
    vector<int> A;
    int n;
    cin>>n;

    for(int i = 0; i<n; i++)
    {
        int x;
        cin>>x;
        A.push_back(x);
    }

    BuildMaxHeap(A);

    for(int i = 0; i<n; i++)
    {
        cout<<A[i]<<", ";
    }
}