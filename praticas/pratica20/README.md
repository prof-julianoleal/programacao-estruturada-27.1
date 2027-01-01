# Prática 20 — Percorrer um array com apontador

**Capítulo 20 da apostila** · Percorrer um array sem usar colchetes.

## Roteiro

1. Execute o Exemplo 20.1 e confira que as três linhas são iguais.
2. No depurador, observe quanto o endereço em `p` aumenta a cada `p++`.
3. Troque o tipo do array para `double` e observe de novo.

## Programa

Leia cinco correntes inteiras e um limite. Usando apontadores, sem `[ ]` fora da declaração, substitua pelo limite todo valor que o ultrapassar. Mostre o array corrigido em uma linha, separado por espaços, e, na linha seguinte, quantos valores foram alterados.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `10 55 20 70 30 50`

Saída esperada:

```text
10 50 20 50 30
2
```

Entrada: `1 2 3 4 5 9`

Saída esperada:

```text
1 2 3 4 5
0
```

## Desafio

Escreva o array de trás para a frente usando `p--`.

## Para responder

1. De quanto em quanto o endereço aumentou para `int` e para `double`? Por quê?
2. O que significa `v + 5` em um array de 5 elementos?

---
[Voltar ao início](../../README.md)
