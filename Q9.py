from math import isqrt

def is_prime(x):
    if x < 2:
        return False

    for i in range(2, isqrt(x) + 1):
        if x % i == 0:
            return False

    return True


def next_prime(n):
    if n < 2:
        return 2

    number = n + 1

    while True:
        if is_prime(number):
            return number

        number += 1


n = int(input("Enter a number: "))
print(next_prime(n))
