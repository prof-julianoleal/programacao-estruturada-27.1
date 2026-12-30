# Prática 12 — Repetição com while

**Capítulo 12 da apostila** · Repetir até que uma condição seja atingida.

## Roteiro

1. Execute o Exemplo 12.1 com três leituras e depois encerrando logo na primeira.
2. Apague a leitura dentro do laço, execute e use **Stop** para interromper. Explique o que houve.
3. No depurador, acompanhe `soma` e `n` a cada volta.

## Programa

Leia potências de aparelhos, em W, até ser digitado 0. Mostre a quantidade de aparelhos e a potência total, no formato `3 aparelhos, 1660 W`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `100 60 1500 0`

Saída esperada:

```text
3 aparelhos, 1660 W
```

Entrada: `0`

Saída esperada:

```text
0 aparelhos, 0 W
```

Entrada: `5500 0`

Saída esperada:

```text
1 aparelhos, 5500 W
```

## Desafio

Mostre também a corrente total em 220 V e avise se passar de 20 A.

## Para responder

1. Por que há um `scanf` antes do laço e outro dentro dele?
2. O que mostra o seu programa se o primeiro valor for 0? Está certo?

---
[Voltar ao início](../../README.md)
