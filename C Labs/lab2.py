# question 4

def binary_search_deluxe_left(L, target):
    left = 0
    right = len(L) - 1
    while left <= right:
        mid = (left + right) // 2
        if L[mid] < target:
            left = mid + 1
        else:
            right = mid - 1
    return left


def binary_search_deluxe_right(L, target):
    left = 0
    right = len(L) - 1
    while left <= right:
        mid = (left + right) // 2
        if L[mid] <= target:
            left = mid + 1
        else:
            right = mid - 1
    return right


def binary_search_deluxe(L, target):
    l = binary_search_deluxe_left(L, target)
    r = binary_search_deluxe_right(L, target)

    return [l, r]


L = [1, 2, 3, 10, 10, 10, 12, 12]

print(binary_search_deluxe(L, 10))
