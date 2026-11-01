
def most_popular_item(sales):

    frequency = {}

    # Count the frequency of each number
    for number in sales:

        if number in frequency:
            frequency[number] += 1
        else:
            frequency[number] = 1

    most_frequent = None
    highest_count = 0

    # Find the most frequent number
    for number in frequency:

        if frequency[number] > highest_count:
            highest_count = frequency[number]
            most_frequent = number

        elif frequency[number] == highest_count:

            if number < most_frequent:
                most_frequent = number

    return most_frequent


# Take input from the user
sales = list(map(int, input("Enter product IDs: ").split()))

# Find and print the answer
result = most_popular_item(sales)

print(result)
