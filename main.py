n = int(input("Введите натуральное число n: "))

result = []
q = 2
while q * q <= n:
    if n % (q ** 2) == 0 and n % (q ** 3) != 0:
        result.append(q)
    q += 1

print("Подходящие числа q:", result)
