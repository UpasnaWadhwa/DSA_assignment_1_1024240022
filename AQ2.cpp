#include <iostream>
using namespace std;

int main() {
    int arr[]={4, 5, 9, 4, 9, 3, 5};
    int n=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if(arr[i]==arr[j]) {
                    for(int k=j;k<n-1;k++) {
                    arr[k]=arr[k+1];
                }
                n--; // reduce size
            } else {
                j++;
            }
        }
    }

    cout<<"Array after removing duplicates: ";
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}
