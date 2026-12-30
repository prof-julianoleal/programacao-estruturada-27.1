# Prática 8 — Depurador do OnlineGDB

**Capítulo 8 da apostila** · Encontrar erros de lógica com breakpoints e execução passo a passo.

## Roteiro

1. Cole o código inicial desta prática, que tem **dois** erros de lógica. Ele compila.
2. Clique no número da primeira linha de cálculo para criar um breakpoint e depois em **Debug** e **start**.
3. Avance com **step over** e observe as variáveis locais no painel lateral.
4. Anote em que linha cada valor deixou de ser o esperado.

## Programa

O programa lê três temperaturas inteiras, em °C, e deveria mostrar a média com uma casa decimal e, na linha seguinte, a média convertida para °F (`F = 1.8 * C + 32`). Encontre e corrija os dois erros.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `20 21 23`

Saída esperada:

```text
21.3 C
70.4 F
```

Entrada: `0 0 0`

Saída esperada:

```text
0.0 C
32.0 F
```

Entrada: `-5 10 4`

Saída esperada:

```text
3.0 C
37.4 F
```

## Desafio

Escreva um programa com um erro de lógica proposital e troque com um colega.

## Para responder

1. Quais eram os dois erros?
2. Por que o compilador não os encontrou?

---
[Voltar ao início](../../README.md)
