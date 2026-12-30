# Prática 13 — Tabelas com for

**Capítulo 13 da apostila** · Gerar tabelas e acumular valores com repetição contada.

## Roteiro

1. Execute o Exemplo 13.1 e altere o passo para 1 V.
2. Reescreva o laço desse exemplo com `while` e compare as saídas.

## Programa

Leia a potência de uma carga resistiva em 220 V, em W. Mostre uma tabela com a corrente em 180, 190, 200, 210 e 220 V, considerando a resistência constante, no formato `180 V: 4.09 A`. Lembre-se: R = 220² / P e I = V / R.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `1100`

Saída esperada:

```text
180 V: 4.09 A
190 V: 4.32 A
200 V: 4.55 A
210 V: 4.77 A
220 V: 5.00 A
```

Entrada: `5500`

Saída esperada:

```text
180 V: 20.45 A
190 V: 21.59 A
200 V: 22.73 A
210 V: 23.86 A
220 V: 25.00 A
```

## Desafio

Acrescente a potência em cada tensão e destaque a linha em que ela cai abaixo de 80 % da nominal.

## Para responder

1. Quantas voltas o laço deu? Quais são o primeiro e o último valor do contador?
2. Por que a resistência deve ser calculada fora do laço?

---
[Voltar ao início](../../README.md)
