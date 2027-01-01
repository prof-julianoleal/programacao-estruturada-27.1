# Prática 12 — Menu da lei de Ohm

**Capítulo 12 da apostila** · Usar switch para selecionar operações.

## Roteiro

1. Execute o Exemplo 12.1 com as opções `V`, `i` e `x`.
2. Retire um dos `break` e execute de novo. Explique o resultado.

## Programa

Leia um código e dois valores. Código 1: leia R e I e mostre a tensão, no formato `V = 220.00 V`. Código 2: leia V e R e mostre a corrente, `I = 5.00 A`. Código 3: leia V e I e mostre a resistência, `R = 440.00 ohm`. Para outro código, mostre `Opcao invalida`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `1 44 5`

Saída esperada:

```text
V = 220.00 V
```

Entrada: `2 220 44`

Saída esperada:

```text
I = 5.00 A
```

Entrada: `3 220 0.5`

Saída esperada:

```text
R = 440.00 ohm
```

Entrada: `9 1 1`

Saída esperada:

```text
Opcao invalida
```

## Desafio

Se o divisor for zero, mostre `Divisor nulo` no lugar do resultado.

## Para responder

1. O que acontece se o `default` for retirado e o usuário digitar 9?
2. Dá para usar `switch` com uma variável `float`? Teste.

---
[Voltar ao início](../../README.md)
