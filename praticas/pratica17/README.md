# Prática 17 — Apontadores na prática

**Capítulo 17 da apostila** · Usar endereços para acessar e alterar variáveis.

## Roteiro

1. Execute o Exemplo 17.1 e acrescente uma linha que mostre o endereço com `%p`. Execute duas vezes e compare.
2. No depurador, observe o valor de `p` e o de `*p`.

## Programa

Leia três horímetros (inteiros), o número de um motor, de 1 a 3, e as horas trabalhadas. Com um **apontador**, some as horas ao horímetro escolhido, escrevendo a soma uma única vez no código. Mostre os três valores em uma linha, separados por espaço. Se o motor não existir, não altere nada.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `100 200 300 2 8`

Saída esperada:

```text
100 208 300
```

Entrada: `0 0 0 1 5`

Saída esperada:

```text
5 0 0
```

Entrada: `10 20 30 4 9`

Saída esperada:

```text
10 20 30
```

## Desafio

Troque os valores de duas variáveis usando dois apontadores.

## Para responder

1. O que poderia acontecer sem o teste de `NULL`?
2. Onde mais, neste programa, você usou endereços?

---
[Voltar ao início](../../README.md)
