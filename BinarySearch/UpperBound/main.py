def upper_bound(arr,target): 
    n = len(arr)
    left, right = 0, n
    while left < right:
        mid = left + (right - left) // 2
        if arr[mid] <= target:
            left = mid + 1
        else:
            right = mid
    return left

n = int(input())
arr = list(map(int, input().split()))
k = int(input())
ans = upper_bound(arr, k)
print(ans)