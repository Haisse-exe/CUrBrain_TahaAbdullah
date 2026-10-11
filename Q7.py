def HCF(n2,n1):
	while n1 != 0:
		n2, n1 = n1, n2%n1
	return n2


#num1=int(input("Enter number1: "))
#num2=int(input("Enter number2: "))

length = int(input("Enter length of array: "))
print("Enter elements of the array.")
hcf = int(input())

for _ in range(length-1):
	hcf = HCF(hcf,int(input()))

print(f"HCF is: {hcf}")
