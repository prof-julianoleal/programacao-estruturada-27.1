# Prática 5 — Aritmética e conversões

**Capítulo 5 da apostila** · Usar divisão inteira, resto, conversão de tipo e fórmulas.

## Roteiro

1. Mostre o resultado de `7 / 2`, `7 % 2`, `7 / 2.0` e `(float) 7 / 2`. Preveja antes de executar.
2. Execute o Exemplo 5.1 com 59, 60, 3600 e 3661 segundos.
3. Teste `sqrt` e `pow`, com `#include <math.h>`.

## Programa

Um conversor de 10 bits lê 0 a 1023 para 0 a 5 V. Leia o valor inteiro e mostre a tensão, em V, com três casas decimais. Na linha seguinte, mostre a porcentagem da escala, inteira e sem arredondar, no formato `50%`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `512`

Saída esperada:

```text
2.502 V
50%
```

Entrada: `0`

Saída esperada:

```text
0.000 V
0%
```

Entrada: `1023`

Saída esperada:

```text
5.000 V
100%
```

## Desafio

O sensor fornece 10 mV por °C. Mostre a temperatura.

## Para responder

1. O que aparece se você calcular `leitura / 1023 * 5`, só com inteiros?
2. Qual é a menor variação de tensão que esse conversor percebe?

---
[Voltar ao início](../../README.md)
