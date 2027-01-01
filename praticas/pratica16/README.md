# Prática 16 — Tabela de duas entradas

**Capítulo 16 da apostila** · Percorrer linhas e colunas com laços aninhados.

## Roteiro

1. Execute o Exemplo 16.1 e troque a expressão pela porta OU exclusivo: `a != b`.
2. Execute o Exemplo 16.2 e acompanhe no depurador o efeito do `continue` e do `break`.

## Programa

Leia a maior corrente da tabela, um inteiro de 1 a 10. Para as tensões de 110 e 220 V, uma por linha, mostre as potências para correntes de 1 A até esse valor, separadas por espaço, no formato `110 V: 110 220 330`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `3`

Saída esperada:

```text
110 V: 110 220 330
220 V: 220 440 660
```

Entrada: `1`

Saída esperada:

```text
110 V: 110
220 V: 220
```

Entrada: `4`

Saída esperada:

```text
110 V: 110 220 330 440
220 V: 220 440 660 880
```

## Desafio

Acrescente a linha de 127 V, sem repetir o laço interno, e uma linha de cabeçalho com as correntes.

## Para responder

1. Em qual dos laços fica a quebra de linha? Por quê?
2. Quantas multiplicações são feitas com corrente máxima 8?

---
[Voltar ao início](../../README.md)
