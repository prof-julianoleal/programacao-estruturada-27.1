# Prática 15 — Tabela de potência

**Capítulo 15 da apostila** · Gerar tabelas com repetição contada.

## Roteiro

1. Execute o Exemplo 15.1 e altere o passo para 1 V.
2. Reescreva o laço desse exemplo com `while` e compare as saídas.

## Programa

Leia a potência nominal de uma carga resistiva em 220 V, em W. Mostre uma tabela com a potência em 180, 190, 200, 210 e 220 V, considerando a resistência constante, no formato `180 V: 736.4 W`. Lembre-se: R = 220² / P e, em cada tensão, a potência é V² / R.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `1100`

Saída esperada:

```text
180 V: 736.4 W
190 V: 820.5 W
200 V: 909.1 W
210 V: 1002.3 W
220 V: 1100.0 W
```

Entrada: `5500`

Saída esperada:

```text
180 V: 3681.8 W
190 V: 4102.3 W
200 V: 4545.5 W
210 V: 5011.4 W
220 V: 5500.0 W
```

## Desafio

Acrescente a corrente em cada tensão e destaque a linha em que a potência cai abaixo de 80 % da nominal.

## Para responder

1. Quantas voltas o laço deu? Quais são o primeiro e o último valor do contador?
2. Por que a resistência deve ser calculada fora do laço?

---
[Voltar ao início](../../README.md)
