# Prática 3 — Entrada de dados

**Capítulo 3 da apostila** · Ler valores do teclado e aplicar o modelo entrada, processamento e saída.

## Roteiro

1. Execute o Exemplo 3.1 e confira o resultado com a calculadora.
2. Retire o `&` de um dos `scanf`, leia o aviso e execute. Anote o que aconteceu e desfaça.
3. Digite `3,5` no lugar de `3.5` e explique o resultado.

## Programa

Leia dois resistores, em ohms. Mostre a resistência equivalente em série e em paralelo, com duas casas decimais.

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
2. O que acontece se os dois valores forem zero?

---
[Voltar ao início](../../README.md)
