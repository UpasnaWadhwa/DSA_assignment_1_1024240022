#include <iostream>
using namespace std;
int main() {
    int m,n;
    cout<<"Enter rows and columns: ";
    cin>>m>>n;
    int a[10][10];
    cout<<"Enter elements of the matrix:\n";
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }
   cout<<"\nRow sums:\n";
    for(int i=0;i<m;i++) {
        int sum=0;
        for(int j=0;j<n;j++) {
            sum+=a[i][j];
        }
        cout<<"Row "<<i+1<<" = "<<sum<<endl;
    }
    cout<<"\nColumn sums:\n";
    for(int j=0;j<n;j++) {
        int sum=0;
        for(int i=0;i<m;i++) {
            sum+=a[i][j];
        }
        cout<<"Column "<<j+1<<" = "<<sum<<endl;
    }
    return 0;
}
