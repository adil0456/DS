def selectionSort(arr, n):
    for i in range(n-1):
        small = i
        for j in range(i+1, n):
            if arr[j] < arr[small]:
                small = j
        arr[i], arr[small] = arr[small], arr[i]


nums = [10, 1, 9, 2, 8, 3, 7, 4, 6, 5]

selectionSort(nums, len(nums))

print(nums)