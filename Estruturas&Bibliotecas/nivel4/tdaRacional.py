def mmc(a, b):
    if a == 0 or b == 0:
        return 0
    maior = max(a, b)
    menor = min(a, b)
    mult = maior
    while mult % menor != 0:
        mult += maior
    return mult


# main
countExpressions = int(input())

for i in range(0, countExpressions):
    numerator1, barra1, denominator1, operator, numerator2, barra2, denominator2 = input().split()

    