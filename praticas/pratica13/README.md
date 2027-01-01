# Prática 13 — Contagem até o valor de parada

**Capítulo 13 da apostila** · Repetir até que uma condição seja atingida.

## Roteiro

1. Execute o Exemplo 13.1 com três temperaturas e depois encerrando logo na primeira.
2. Apague a leitura dentro do laço, execute e use **Stop** para interromper. Explique o que houve e desfaça.
3. No Exemplo 13.2, troque 0.95 por 0.99. Quanto tempo a mais o capacitor leva?

## Programa

Uma esteira pesa peças, em gramas. Leia os pesos, inteiros, até ser digitado 0. Mostre cada peça numerada, no formato `Peca 1: 45 g`, e, no fim, `Total: 3 pecas`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `45 50 48 0`

Saída esperada:

```text
Peca 1: 45 g
Peca 2: 50 g
Peca 3: 48 g
Total: 3 pecas
```

Entrada: `7 0`

Saída esperada:

```text
Peca 1: 7 g
Total: 1 pecas
```

Entrada: `0`

Saída esperada:

```text
Total: 0 pecas
```

## Desafio

Encerre também se a contagem chegar a 10 peças.

## Para responder

1. Por que há um `scanf` antes do laço e outro dentro dele?
2. O que mostra o seu programa se o primeiro valor for 0? Está certo?

---
[Voltar ao início](../../README.md)
