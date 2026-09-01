// Search an element using Binary Search.
#include<iostream>
#define MAX 15
using namespace std;
class BS{
    int arr[MAX];
    int num,s;
    public:
    BS(){
        cout<<"Enter elements"<<endl;
        for(int i = 0;i<MAX;i++){
            cin>>arr[i];
        }
    }
    void search();
};
void BS :: search(){
    int f = 0;
    int ll = 0;
    int ul = MAX - 1;
    int mid;
    cout<<"Enter the number to search"<<endl;
    cin>>num;
    while(ll<=ul){
        mid = (ll+ul)/2;
        if(arr[mid] == num){
            f = 1;
            break;
        }
        if(arr[mid]<num){
            ll = mid + 1;        }
    
    else{
        ul = mid - 1;
    }
}
    if(f==1){
        cout<<"Element found at index "<<mid<<endl;
    }
    else{
        cout<<"Element not found"<<endl;
    }
}
int main(){
    BS b;
    b.search();
    return 0;
}