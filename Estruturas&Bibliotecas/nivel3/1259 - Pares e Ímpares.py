lista = []

tamanho = int(input())

for i in range(tamanho):
    lista.append(int(input()))

listaPares = []
listaImpares = []

# populando listas
for i in range(tamanho):
    if lista[i] % 2 == 0:
        listaPares.append(lista[i])
    else:
        listaImpares.append(lista[i])

listaPares = sorted(listaPares)
listaImpares = sorted(listaImpares, reverse=True)

#Adicionando pares na nova lista
lista = []
for i in range(len(listaPares)):
    lista.append(listaPares[i])

for j in range(len(listaImpares)):
    lista.append(listaImpares[j])

# print elemento por elemento
for i in range(len(lista)):
    print(lista[i])