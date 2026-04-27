#include<iostream>
using namespace std;
int main(){
    int rows,cols;
    cout<<"enter number of rows and cols:";
    cin>>rows>>cols;
    int matrix[100][100];
    cout<<"enter number of the matrix:\n";

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    int maxSum=INT32_MIN;
    int maxRow=-1;//calculate max row
    for(int i=0;i<rows;i++){
        int sum=0;
        for(int j=0;j<cols;j++){
            sum+= matrix[i][j];
        }
        cout<<"sum of rows"<< i <<" = "<< sum << endl;
        if(sum>maxSum){
            maxSum=sum;
            maxRow=i;
        }
    }
    cout<<"\n maxRow sum="<<maxSum<<endl;
    cout<<"row with maxSum="<<maxRow<<endl;
    return 0;
}