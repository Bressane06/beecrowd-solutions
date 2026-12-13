def deslocarDireita(str):
    novaStr = ""
    for char in str:
        if char.isalpha():
            novaStr += chr(ord(char) + 3)
        else:
            novaStr += char
    return novaStr

def inverter(str):
    return str[::-1]

def deslocarEsquerda(str):
    metade = len(str) // 2
    novaStr = ""
    for i in range(len(str)):
        if i >= metade:
            novaStr += chr(ord(str[i]) - 1)
        else:
            novaStr += str[i]
    return novaStr

n = int(input())

for i in range(n):
    str = input()
    str = deslocarDireita(str)
    str = inverter(str)
    str = deslocarEsquerda(str)
    print(str)
