n = int(input())

for i in range(n):

    str = input()

    #criar uma pilha

    pilha = []
    diamantes = 0

    #percorrer a frase
    for i in range(len(str)):
        if str[i] == '<':
            pilha.append('<')
        elif str[i] == '>': 
            if len(pilha) > 0:
                pilha.pop()
                diamantes += 1
    
    print(diamantes)