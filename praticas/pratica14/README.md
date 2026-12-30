# Prática 14 — Validação com do-while

**Capítulo 14 da apostila** · Garantir que o programa só prossiga com valores válidos.

## Roteiro

1. Execute o Exemplo 14.1 com 150, −5 e 75.
2. Troque `||` por `&&` na condição. Que valores passam a ser aceitos?
3. Digite uma letra no lugar do número e use **Stop**, se for preciso.

## Programa

Leia um fator de potência até que ele esteja entre 0 (exclusive) e 1 (inclusive). A cada valor recusado, mostre `Invalido`. Depois, mostre a potência ativa de uma carga de 10 kVA, com duas casas decimais, no formato `P = 9.20 kW`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `0.92`

Saída esperada:

```text
P = 9.20 kW
```

Entrada: `1.5 0 0.8`

Saída esperada:

```text
Invalido
Invalido
P = 8.00 kW
```

Entrada: `-1 1`

Saída esperada:

```text
Invalido
P = 10.00 kW
```

## Desafio

Limite a três tentativas; na terceira falha, use o valor 0,92.

## Para responder

1. Escreva em português a condição de **repetir**.
2. Por que o `while` comum exigiria repetir o `scanf`?

---
[Voltar ao início](../../README.md)
