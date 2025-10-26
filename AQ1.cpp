#include <iostream>
using namespace std;
int main() {
    int arr[100];   
    int n=0;      
    int choice;
    while(1) {
        cout<<"\n---- MENU ----\n";
        cout<<"1. CREATE\n";
        cout<<"2. DISPLAY\n";
        cout<<"3. INSERT\n";
        cout<<"4. DELETE\n";
        cout<<"5. LINEAR SEARCH\n";
        cout<<"6. EXIT\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        if(choice == 1) {
            cout<<"Enter number of elements: ";
            cin>>n;
            cout<<"Enter elements:\n";
            for(int i=0;i<n;i++) {
                cin>>arr[i];
            }
        }
        else if(choice==2) {
            if(n==0) 
            cout << "Array is empty\n";
            else {
                cout<<"Array elements: ";
                for(int i=0;i<n;i++) {
                    cout<<arr[i]<<" ";
                }
                cout<<endl;
            }
        }
        else if(choice==3) {
            if(n==100) 
            cout<<"Array full\n";
            else {
                int pos, val;
                cout<<"Enter position (0 to " <<n<< "): ";
                cin>>pos;
                cout<<"Enter value: ";
                cin>>val;
                if(pos < 0 || pos > n)
                 cout<<"Invalid position\n";
                else {
                    for(int i=n;i>pos;i--) {
                        arr[i]=arr[i-1];   
                    }
                    arr[pos]=val;
                    n++;
                    cout<<"Inserted successfully\n";
                }
            }
        }
        else if(choice==4) {
            if(n==0)
             cout<<"Array empty\n";
            else {
                int pos;
                cout<<"Enter position(0 to " <<n-1<<"): ";
                cin>>pos;
                if(pos<0||pos>=n) 
                cout<<"Invalid position\n";
                else {
                    cout<<"Deleted element: " <<arr[pos]<<endl;
                    for (int i=pos;i<n-1;i++) {
                        arr[i] = arr[i+1];  
                    }
                    n--;
                }
            }
        }
        else if(choice==5) {
            if(n==0)
             cout<<"Array empty\n";
            else {
                int val,index=-1;
                cout<<"Enter value to search: ";
                cin>>val;
                for(int i=0;i<n;i++) {
                    if(arr[i]==val) {
                        index=i;
                        break;
                    }
                }
                if(index!=-1) 
                cout<<"Found at position "<<index<<endl;
                else 
                cout<<"Not found\n";
            }
        }
        else if(choice==6) {
            cout<<"Exiting...\n";
            break;
        }
        else {
            cout<<"Invalid choice\n";
        }
    }
    return 0;
}
