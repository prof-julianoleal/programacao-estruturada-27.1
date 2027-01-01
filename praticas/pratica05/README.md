# Prática 5 — Resistência equivalente

**Capítulo 5 da apostila** · Usar divisão inteira, conversão de tipo, precedência e fórmulas.

## Roteiro

1. Mostre o resultado de `7 / 2`, `7 % 2`, `7 / 2.0` e `(float) 7 / 2`. Preveja antes de executar.
2. Execute o Exemplo 5.1 com 59, 60, 3600 e 3661 segundos.
3. Teste `sqrt` e `pow`, com `#include <math.h>`.

## Programa

Leia dois resistores, em ohms. Mostre a resistência equivalente em série e em paralelo, com duas casas decimais, nos formatos `Serie: 200.00 ohm` e `Paralelo: 50.00 ohm`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `100 100`

Saída esperada:

```text
Serie: 200.00 ohm
Paralelo: 50.00 ohm
```

Entrada: `220 470`

Saída esperada:

```text
Serie: 690.00 ohm
Paralelo: 149.86 ohm
```

Entrada: `1000 10`

Saída esperada:

```text
Serie: 1010.00 ohm
Paralelo: 9.90 ohm
```

## Desafio

Leia também a tensão da fonte e mostre a corrente total em cada ligação.

## Para responder

1. O valor em paralelo é sempre menor que o menor dos dois resistores? Teste.
2. O que muda se você esquecer os parênteses em `r1 * r2 / (r1 + r2)`?

---
[Voltar ao início](../../README.md)
