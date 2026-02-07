//binary search
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int A[10],i,n,loc=-1,item,mid,beg,end;
    cout<<"Enter number of elements: ";
    cin>>n;
    cout<<"Enter elements: ";
    for(i=0;i<n;i++){
        cin>>A[i];
    }
    sort(A,A+1);
    {
    cout<<"Sorted array: "<<endl;
    }
      for(i=0;i<n;i++){
      cout<<A[i]<<" ";
    }
     cout<<"Element to be found is: "<<endl;
    cin>>item;
    beg=0,end=n-1;

    while(beg<=end){
            mid=(beg+end)/2;
        if(A[mid]==item)
        {
        loc= mid;
    break;}
        else if ( A[mid]<item){
    beg=mid+1;}
    else
    {end=mid-1;}
    }
    if(loc!=-1){
        cout<<"Element is found at location: "<<loc+1<<endl;
    }
    else
    {
    cout<<"element not found!";}
    return 0;
}