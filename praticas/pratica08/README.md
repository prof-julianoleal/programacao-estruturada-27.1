# Prática 8 — Saídas digitais bit a bit

**Capítulo 8 da apostila** · Ligar, desligar e testar bits com máscaras.

## Roteiro

1. Execute o Exemplo 8.1 e confira cada passo em binário, no papel.
2. Troque `reles |= (1 << 0)` por `reles = (1 << 0)` no meio do programa. O que aconteceu com os outros relés?

## Programa

Leia o estado de oito saídas em hexadecimal e o número de um bit, de 0 a 7. Mostre três linhas: o byte depois de **ligar** esse bit, o byte depois de **desligar** esse bit e o valor atual do bit, sempre a partir do valor original. Use o formato `Liga: 0x25`, `Desliga: 0x21`, `Bit: 1`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `25 2`

Saída esperada:

```text
Liga: 0x25
Desliga: 0x21
Bit: 1
```

Entrada: `00 7`

Saída esperada:

```text
Liga: 0x80
Desliga: 0x00
Bit: 0
```

Entrada: `FF 0`

Saída esperada:

```text
Liga: 0xFF
Desliga: 0xFE
Bit: 1
```

## Desafio

Mostre os oito bits do valor original, do bit 7 ao bit 0, e também o byte com o bit escolhido invertido.

## Para responder

1. Por que é preciso o `~` para desligar?
2. Em que caso ligar o bit não muda o byte?

---
[Voltar ao início](../../README.md)
