def bubbleSort(arr, n):
    for i in range(n-1):
        for j in range(n-i-1):
            if arr[j] > arr[j+1]:
                arr[j], arr[j+1] = arr[j+1], arr[j]

nums = [10, 1, 9, 2, 8, 3, 7, 4, 6, 5]

bubbleSort(nums,len(nums))

print(nums)