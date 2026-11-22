def mergeSort(arr, st, end): #O(nlogn)
    if st < end:
        mid = st + (end - st)//2
        mergeSort(arr, st, mid)
        mergeSort(arr, mid+1, end)
        merge(arr, st, mid, end)
        
def merge(arr, st, mid, end):
    temp = []
    i = st
    j = mid+1
    while i <= mid and j <= end:
        if arr[i] <= arr[j]:
            temp.append(arr[i])
            i += 1
        else: 
            temp.append(arr[j])
            j += 1
    while i <= mid:
        temp.append(arr[i])
        i += 1
    while j <= end:
        temp.append(arr[j])
        j += 1
    for k in range(len(temp)):
        arr[k+st] = temp[k] 


def insertionSort(arr, n): #O(n^2)
    for i in range(1, n):
        curr = arr[i]
        prev = i-1
        while prev >= 0 and arr[prev] > curr:
            arr[prev+1] = arr[prev]
            prev -= 1
        arr[prev+1] = curr


def selectionSort(arr, n): #O(n^2)
    for i in range(n-1):
        small = i
        for j in range(i+1, n):
            if arr[j] < arr[small]:
                small = j
        arr[i], arr[small] = arr[small], arr[i]


def partition(arr, st, end):
    idx = st-1
    pivot = arr[end]
    for i in range(st, end):
        if arr[i] <= pivot:
            idx += 1
            arr[i], arr[idx] = arr[idx], arr[i]
    idx += 1
    arr[end], arr[idx] = arr[idx], arr[end]
    return idx

def quickSort(arr, st, end): # avg: O(nlogn) worse: O(n^2)
    if st < end:
        idx = partition(arr, st, end)
        quickSort(arr, st, idx-1)
        quickSort(arr, idx+1, end)


nums = [10, 1, 9, 2, 8, 3, 7, 4, 6, 5]

quickSort(nums, 0, len(nums)-1)

print(nums)



