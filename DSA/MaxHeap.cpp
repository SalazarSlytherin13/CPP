#include<iostream>
#include<vector>
using namespace std;

void HeapInsertion(vector<int>&A, int n, int x){
    A.push_back(x);

    int i=n;

    while(i>0 && A[i]>A[(i-1)/2]){
        swap(A[i], A[(i-1)/2]);

        i=(i-1)/2;
        
    }
}

void MaxHeapify(vector<int>&A, int i, int n){
   
    while(2*i+1<n){
        int M=2*i+1;

        if(M+1<n){
            if(A[M+1]>A[M]){
                M=M+1;
            }
        }

        if(A[M]>A[i]){
            swap(A[M], A[i]);

            i=M;
        }

        else
           break;
    }
}


int HeapDeletion(vector<int>&A, int n){
    int x=A[0];
    A[0]=A[n-1];
    n=n-1;

    MaxHeapify(A,0,n);
    return x;
}


void BuildMaxHeap(vector<int>&A){
    
    int n=A.size();

    for(int i=(n-1)/2; i>=0;i--){
        MaxHeapify(A,i,n);
    }

}

int main(){
    
    vector<int>A;

    int n;
    cout<<"Enter size of the array: ";
    cin>>n;

    for(int i=0;i<n;i++){
      int x;
      cin>>x;
      A.push_back(x);
    }
  
    BuildMaxHeap(A);

    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }

    int x;
    cout<<"Enter the element to be inserted: ";
    cin>>x;

    HeapInsertion(A,n,x);

    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }

    cout<<endl;

   cout<<HeapDeletion(A,n)<<endl;

    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }

   

   


}