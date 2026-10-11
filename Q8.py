def factor(number):
	bigReverse = []
	small = []

	for i in range(1, int(number**0.5)+1):
		if number%i == 0:
			small.append(i)
			if number//i == i:
				continue;
			bigReverse.append(number//i)

	return small + bigReverse[::-1]

n=int(input("Enter the number: "))
k=int(input("Enter the index: "))

factors = factor(n)

if k > len(factors):
	print("Out of index: -1")
else:
	print(f"The kth factor is: {factors[k+1]}")
