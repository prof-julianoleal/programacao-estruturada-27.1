# Prática 2 — Variáveis e formatação

**Capítulo 2 da apostila** · Declarar variáveis e controlar o formato da saída.

## Roteiro

1. Execute o Exemplo 2.1 e troque os valores de tensão e resistência.
2. Troque `%.1f` por `%f`, `%.3f` e `%8.1f`. Observe a diferença.
3. Troque `%.1f` por `%d` e leia o aviso do compilador. Desfaça a troca.

## Programa

Declare `tensao = 127.0`, `corrente = 3.5` e `horas = 4`. Calcule a potência (W) e a energia (kWh). Mostre a potência com uma casa decimal e a energia com três.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Sem entrada. Saída esperada:

```text
Potencia: 444.5 W
Energia: 1.778 kWh
```

## Desafio

Mostre também o custo, com uma constante para a tarifa.

## Para responder

1. Que tipo você escolheu para `horas`? Por quê?
2. O que apareceu na tela ao usar `%d` com um `float`?

---
[Voltar ao início](../../README.md)
