def mergeSort(arr, st, end):
    if st < end:
        mid = st + (end-st)//2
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

arr = [10, 1, 9, 2, 8, 3, 7, 4, 6, 5]

mergeSort(arr, 0, len(arr)-1)

for num in arr:
    print(num, end=" ")