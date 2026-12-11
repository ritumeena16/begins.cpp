//insertion at beginning
#include <iostream>
using namespace std;

int main() {
    int arr[4] = {1,2,3,4};
    int n=4;
int val;
    cout<<"val:";
    cin>>val;

    for(int i=n; i>0; i--){
        arr[i]=arr[i-1];
    }
    arr[0]=val;
    n++;
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}