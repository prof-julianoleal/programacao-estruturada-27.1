# Prática 15 — Laços aninhados

**Capítulo 15 da apostila** · Percorrer linhas e colunas e controlar o fluxo com break e continue.

## Roteiro

1. Execute o Exemplo 15.1 e troque a expressão pela porta OU exclusivo: `a != b`.
2. Execute o Exemplo 15.2 e acompanhe no depurador o efeito do `continue` e do `break`.

## Programa

Leia a quantidade de quadros e de circuitos por quadro. Depois leia as correntes, inteiras, quadro por quadro. Mostre o total de cada quadro no formato `Quadro 1: 25 A` e, no fim, `Total: 60 A`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `2 3 10 5 10 20 10 5`

Saída esperada:

```text
Quadro 1: 25 A
Quadro 2: 35 A
Total: 60 A
```

Entrada: `1 1 7`

Saída esperada:

```text
Quadro 1: 7 A
Total: 7 A
```

Entrada: `3 2 1 2 3 4 5 6`

Saída esperada:

```text
Quadro 1: 3 A
Quadro 2: 7 A
Quadro 3: 11 A
Total: 21 A
```

## Desafio

Mostre também o número do quadro mais carregado.

## Para responder

1. Onde você zerou o total do quadro? E o total geral?
2. Quantos `scanf` de corrente são executados com 3 quadros e 4 circuitos?

---
[Voltar ao início](../../README.md)
