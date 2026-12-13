#include <iostream>
#include <climits>
using namespace std;
int main () {
    int arr[]={10,23,46,77,-10};
    int sz=sizeof(arr)/sizeof(int);
    int smallest = INT_MAX;
    int min;

    for (int i = 0; i < sz; i++)
    {
       if (arr[i]<smallest)
       {
            smallest=arr[i];
       }
       
       //min func
       //smallest=min(smallest, arr[i]);
       

    }
    cout<<"The smallest Num in array is "<<smallest<<endl;
    
}