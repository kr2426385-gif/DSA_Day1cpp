#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>&arr,int low,int mid, int high){
    
}

void mergeSort(vector<int> &arr, int low, int high)
{
    if (low == high)
    {
        return;
    }

   int mid=(low+high)/2;
    mergeSort(arr,low,mid);
    mergeSort(arr,mid+1,high);
    merge(arr,low,mid,high);
}

int main()
{
    vector<int> v = {5, 3, 4, 1, 2};

    return 0;
}