#include<iostream>
using namespace std;
struct Pair
{
    int min;
    int max;
};
Pair findMaxMin(int arr[], int low, int high){
    Pair result, left, right;
    // for one element
    if (low==high)
    {
        return{arr[low], arr[high]};
    }
    // for two element
    if (high == low+1)
    {
        if (arr[low]<arr[high])
        {
            result.min = arr[low];
            result.max = arr[high];
        }
        else{
            result.min = arr[high];
            result.max = arr[low];
        }
        return result;
        
    }
    // more than two element
    int mid = (low + high) / 2;
    left = findMaxMin(arr, low, mid);
    right = findMaxMin(arr, mid+1, high);
    // add the numbers
     result.min = (left.min<right.min)?left.min:right.min;
     result.max = (left.max>right.max)?left.max:right.max;
     return result;
    
    
}

int main() {
    int n;
    cout<<"Enter Total number of array:";
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    Pair result = findMaxMin(arr, 0, n-1);
    cout<<"The minimum Number:"<<result.min<<endl;
    cout<<"The maximum NUmber:"<<result.max<<endl;  
    return 0;
}