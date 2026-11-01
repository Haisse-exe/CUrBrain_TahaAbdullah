
def reverse_sub_segment(arr, start, end):

    left = start
    right = end

    # Reverse only the selected segment
    while left < right:

        # Swap elements
        temp = arr[left]
        arr[left] = arr[right]
        arr[right] = temp

        # Move both pointers
        left += 1
        right -= 1

    return arr


# Take input from the user
arr = list(map(int, input("Enter array elements: ").split()))

start = int(input("Enter start index: "))
end = int(input("Enter end index: "))

# Reverse the selected segment
result = reverse_sub_segment(arr, start, end)

print(result)
