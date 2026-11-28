def insertionSort(arr, n):

    for i in range(1, n):

        curr = arr[i]
        prev = i-1

        while prev >= 0 and arr[prev] > curr:
            arr[prev + 1] = arr[prev]
            prev -= 1
            
        arr[prev+1] = curr

nums = [10, 1, 9, 2, 8, 3, 7, 4, 6, 5]

insertionSort(nums, len(nums))

print(nums)

