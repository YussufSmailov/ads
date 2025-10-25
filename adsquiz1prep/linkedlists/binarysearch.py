def binary_search(arr, target):
    l, r = 0, len(arr) - 1
    
    while l <= r:
        mid = (l + r) // 2
        if arr[mid] == target:
            return mid              # нашли
        elif arr[mid] > target:
            r = mid - 1             # идём влево
        else:
            l = mid + 1             # идём вправо
    
    return -1   # не нашли
