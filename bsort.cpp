#include<iostream>
#define MAX 5
using namespace std;
class BS{
    public:
    void bubblesort();
};
void BS :: bubblesort(){
    int a[MAX], i, j, t;
    cout<<"Enter elements "<<endl;
    cin>>a[0]>>a[1]>>a[2]>>a[3]>>a[4];
    for(i=0;i<MAX - 1;i++){
        for(j=0;j<MAX - 1 - i; j++){
            if(a[j]>a[j+1]){
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
    cout<<"Sorted elements - "<<endl;
    for(i=0;i<MAX;i++){
        cout<<a[i]<<" ";
    }
}
int main(){
    BS b;
    b.bubblesort();
    return 0;
}