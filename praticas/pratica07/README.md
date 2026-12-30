# Prática 7 — Controle de saídas bit a bit

**Capítulo 7 da apostila** · Ligar, desligar, inverter e testar bits com máscaras.

## Roteiro

1. Execute o Exemplo 7.1 e confira cada passo em binário, no papel.
2. Troque `reles |= (1 << 0)` por `reles = (1 << 0)` no meio do programa. O que aconteceu com os outros relés?

## Programa

Leia o estado de oito saídas em hexadecimal e o número de um bit, de 0 a 7. Mostre três linhas, com o byte depois de **ligar**, **desligar** e **inverter** esse bit, sempre a partir do valor original. Use o formato `Liga: 0x25`, `Desliga: 0x21`, `Inverte: 0x21`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `25 2`

Saída esperada:

```text
Liga: 0x25
Desliga: 0x21
Inverte: 0x21
```

Entrada: `00 7`

Saída esperada:

```text
Liga: 0x80
Desliga: 0x00
Inverte: 0x80
```

Entrada: `FF 0`

Saída esperada:

```text
Liga: 0xFF
Desliga: 0xFE
Inverte: 0xFE
```

## Desafio

Mostre os oito bits do valor original, do bit 7 ao bit 0.

## Para responder

1. Por que é preciso o `~` para desligar?
2. Em que casos ligar e inverter dão o mesmo resultado?

---
[Voltar ao início](../../README.md)
