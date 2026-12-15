dic = {
    400.00: 0.15,
    800.00: 0.12,
    1200.00: 0.10,
    2000.00: 0.07,
    float('inf'): 0.04
}

salario = float(input())

for i, j in dic.items():

    if salario <= i:
        reajuste = salario * j
        novoSalario = salario + reajuste
        break

print(f"Novo salario: {novoSalario:.2f}")
print(f"Reajuste ganho: {reajuste:.2f}")
print(f"Em percentual: {j * 100:.0f} %")