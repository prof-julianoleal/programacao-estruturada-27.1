# Prática 3 — Tensão, corrente e potência

**Capítulo 3 da apostila** · Ler valores do teclado e aplicar o modelo entrada, processamento e saída.

## Roteiro

1. Execute o Exemplo 3.1 e confira o resultado com a calculadora.
2. Retire o `&` de um dos `scanf`, leia o aviso e execute. Anote o que aconteceu e desfaça.
3. Digite `3,5` no lugar de `3.5` e explique o resultado.

## Programa

Leia a tensão, em volts, e a corrente, em ampères. Mostre a potência com uma casa decimal, no formato `Potencia: 1100.0 W`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `220 5`

Saída esperada:

```text
Potencia: 1100.0 W
```

Entrada: `127 0.5`

Saída esperada:

```text
Potencia: 63.5 W
```

Entrada: `12 2`

Saída esperada:

```text
Potencia: 24.0 W
```

## Desafio

Leia também o tempo de uso, em horas, e mostre a energia, em kWh.

## Para responder

1. O que acontece se você digitar os dois valores na mesma linha? E em linhas separadas?
2. Por que o `scanf` leva `&` e o `printf` não?

---
[Voltar ao início](../../README.md)
