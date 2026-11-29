while True:
    
    #garantir que pare certo
    try:
        str = input()
    except EOFError:
        break
    
    #criar uma pilha

    pilha = []


    #percorrer a frase
    for i in range(len(str)):
        if(str[i] == '('):
            pilha.append('(')
        elif(str[i] == ')'):
            if(len(pilha) > 0):
                pilha.pop()
            else:
                pilha.append(')')
                break
    if (len(pilha) == 0):
        print('correct')
    else:
        print('incorrect')

