/*Kindly remove the commenting to use the code of  your choice*/


/*#include <iostream>
using namespace std;
void reverseArray(int arr[], int n) {
    int start=0,end=n-1;
    while(start<end) {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}
int main() {
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    reverseArray(arr,n);
    cout<<"Reversed Array: ";
    for (int i = 0; i < n; i++)
        cout<<arr[i]<<" ";
    return 0;
}*/


/*#include <iostream>
using namespace std;
int main() {
    int A[2][2]={{1,2},{3,4}};
    int B[2][2]={{5,6},{7,8}};
    int C[2][2]={0};  
        for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            for(int k=0;k<2;k++) {
                C[i][j]+=A[i][k]*B[k][j];
            }
        }
    }

    cout<<"Matrix Multiplication Result:\n";
    for(int i=0;i<2;i++) {
        for(int j=0;j<2;j++) {
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/


/*#include <iostream>
using namespace std;
int main() {
    int A[3][3]={{1,2,3},
                 {4,5,6},
                 {7,8,9}};
    int T[3][3];
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            T[j][i]=A[i][j];
        }
    }
    cout<<"Transpose of Matrix:\n";
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            cout<<T[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
*/
