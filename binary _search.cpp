#include<iostream>
using namespace std;
//functin to perfom binary search
int binarySearch(int arr[],int n,int key){
    int low=0,high=n-1;
    while(low<=high){
        int mid= low+(high-low)/2;
        if(arr[mid]==key)
        return mid;//key found at mid
        else if(arr[mid]<key)
        low=mid+1;//search right way
        else
        high=mid-1;//search left half
    }
    return-1;//key not found
}
int main(){
    int n, key;
cout<<"enter number of element:";
cin>>n;
int arr[n];
cout<<"enter <<n<< element (sorted)";
for(int i=0;i<=n;i++){
    cin>>arr[i];
    cout<<"enter element to search:";
    cin>>key;
    int result=binarySearch(arr,n,key);
    if(result!=-1)
    cout<<"element found at index:"<<result<<endl;
    else
    cout<<"element not found in the array"<<endl;
}
return 0;
}