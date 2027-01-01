# Prática 18 — Maior e menor medição

**Capítulo 18 da apostila** · Guardar, percorrer e analisar um conjunto de valores.

## Roteiro

1. Execute o Exemplo 18.2 no depurador e observe o array sendo preenchido.
2. Troque a condição por `k <= N` e veja o que acontece. O compilador avisou? Desfaça.

## Programa

Leia seis temperaturas inteiras e guarde em um array. Mostre a maior e a menor, com a posição em que ocorreram (de 1 a 6), nos formatos `Maior: 31 (leitura 4)` e `Menor: 25 (leitura 1)`. Se houver empate, vale a primeira.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `25 28 30 31 29 27`

Saída esperada:

```text
Maior: 31 (leitura 4)
Menor: 25 (leitura 1)
```

Entrada: `5 5 5 5 5 5`

Saída esperada:

```text
Maior: 5 (leitura 1)
Menor: 5 (leitura 1)
```

Entrada: `-3 -1 -7 -2 -9 -4`

Saída esperada:

```text
Maior: -1 (leitura 2)
Menor: -9 (leitura 5)
```

## Desafio

Mostre as leituras na ordem inversa. Depois, ordene o array do menor para o maior, trocando de lugar os vizinhos fora de ordem.

## Para responder

1. Por que não dá para mostrar na ordem inversa sem um array?
2. Qual é o maior índice válido?

---
[Voltar ao início](../../README.md)
