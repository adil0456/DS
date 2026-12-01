#include <iostream>
#include <vector>
#include <utility>

using namespace std;

void merge(vector<int> &arr, int st, int mid, int end){
    vector<int> temp;
    int i = st;
    int j = mid+1;
    while (i <= mid && j <= end)
    {
        if (arr[i] <= arr[j])
        {
            temp.push_back(arr[i]);
            i++;
        }   
        else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    
    while (i <= mid)
    {
        temp.push_back(arr[i]);
        i++;
    }
    
    while (j <= end)
    {
        temp.push_back(arr[j]);
        j++;
    }
    
    for(int k = 0; k < temp.size(); k++){
        arr[k + st] = temp[k];
    }
    
}

void mergeSort(vector<int> &arr, int st, int end){
    if (st < end)
    {
        int mid = st + (end - st)/2;
        mergeSort(arr, st, mid);
        mergeSort(arr, mid+1, end);
        merge(arr, st, mid, end);
    }
}

void bubbleSort(vector<int> &arr, int n){
    for (int i = 0; i < n-1; i++)
    {
        for(int j = 0; j < n-i-1; j++){
            if (arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

void insertionSort(vector<int> &arr, int n){
    for (int i = 1; i < n; i++)
    {
        int curr = arr[i];
        int prev = i - 1;
        while (prev >= 0 && arr[prev] > curr)
        {
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;
    }
}

void selectionSort(vector<int> &arr, int n){
    for (int i = 0; i < n-1; i++)
    {
        int small = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] > arr[small])
            {
                small = j;
            }
            swap(arr[small], arr[j]);
        }
    }
}

int main()
{
    vector<int> nums = {10, 1, 9, 2, 8, 3, 7, 4, 6, 5};

    // mergeSort(nums, 0, nums.size() - 1);
    // bubbleSort(nums, nums.size());
    // insertionSort(nums, nums.size());
    selectionSort(nums, nums.size());

    for(int num : nums){
        cout<<num<<" ";
    }cout<<endl;
    
    return 0;
}
