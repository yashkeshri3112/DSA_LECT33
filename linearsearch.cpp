#include<iostream>
using namespace std;


bool linearsearch(int arr[],int size,int k){
    
    //base case
    if(size==0)
    return false;
    if(arr[0]==k){
        return true;

    }
    else{
        bool remainingpart=linearsearch(arr+1,size-1,k);
        return remainingpart;
    }
}
//driver code 
int main(){
    int arr[5]={3,5,1,2,6};
    int size=5;
    int k=6;
    bool ans=linearsearch(arr,size,k);
    if(ans){
        cout<<"present"<<endl;
        }
        else{
            cout<<"absent"<<endl;
        }
        return 0;
}