// Search an element in an array using Linear Search. 
#include<iostream>
#define MAX 5
using namespace std;
class LS{
    int arr[MAX];
    int num;
    public:
    LS(){
        cout<<"Enter elements"<<endl;
    for(int i =0; i<MAX ; i++){
        cin>>arr[i];
    }
}
    void display();
    void search();
};
void LS :: display(){
    cout<<"Elements are : "<<endl;
    for(int i = 0;i<MAX ;i++){
        cout<<arr[i]<<" "<<endl;
    }
}
void LS :: search(){
    cout<<"Enter the number to search "<<endl;
    cin>>num;

    // bool found = false;
    for(int i = 0; i < MAX; i++){
        if(arr[i] == num){
            cout << "Element found at index " << i << endl;
            // found = true;
            break;
        }
        else{
    }
        cout << "Element not found"<<endl;
    }

    // if(!found){
    //     cout << "Element not found" << endl;
    // }
}
int main(){
    LS l;
    l.display();
    l.search();
    return 0;
}