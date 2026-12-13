#include <iostream>
#include <climits>
using namespace std;
int main () {
    int largest=INT_MIN;
    int arr[]={1,10,3,49,9};

    for (int i = 0; i < sizeof(arr)/sizeof(int); i++)
    {
        largest = max (largest, arr[i]);

    }
    cout<<"Largest Number in the Array is "<<largest<<endl;

}