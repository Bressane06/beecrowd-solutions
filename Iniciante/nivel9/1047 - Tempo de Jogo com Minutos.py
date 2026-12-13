hora1, minuto1, hora2, minuto2 = map(int, input().split())

# transformar hora para minuto
hora1 = hora1 * 60
hora2 = hora2 * 60

# Soma com os minutos
hora1 = hora1 + minuto1
hora2 = hora2 + minuto2

# Subtrair 2 com 1
tempo = hora2 - hora1

if tempo <= 0:
    tempo = tempo + 24 * 60

# transformar para horar e minutos de novo
horas = tempo // 60
minutos = tempo % 60

print("O JOGO DUROU {} HORA(S) E {} MINUTO(S)".format(horas, minutos))