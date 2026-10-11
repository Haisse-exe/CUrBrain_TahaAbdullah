from math import isqrt

def countPrimes(n):
    if n <= 2:
        return 0

    is_prime = [True] * n
    is_prime[0] = is_prime[1] = False

    for p in range(2, isqrt(n - 1) + 1):
        if is_prime[p]:
            for multiple in range(p * p, n, p):
                is_prime[multiple] = False

    return sum(is_prime)


n = int(input("Enter n: "))
print(countPrimes(n))
