# Prática 14 — Média de medições

**Capítulo 14 da apostila** · Usar contador, acumulador e validação de entrada.

## Roteiro

1. Execute o Exemplo 14.1 no depurador e acompanhe `soma` e `n` a cada volta.
2. Mude a declaração para `soma` sem o `= 0`, leia os avisos e execute. Desfaça.
3. Execute o Exemplo 14.2 com quantidade 0 e com uma potência negativa.

## Programa

Leia potências, inteiras, em W, até ser digitado 0. Um valor negativo não conta: mostre `Invalida` e continue. No fim, mostre a quantidade e a média com uma casa decimal, no formato `3 medicoes, media 553.3 W`. Se não houver medição válida, mostre `Nenhuma medicao`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `100 60 1500 0`

Saída esperada:

```text
3 medicoes, media 553.3 W
```

Entrada: `50 -5 70 0`

Saída esperada:

```text
Invalida
2 medicoes, media 60.0 W
```

Entrada: `0`

Saída esperada:

```text
Nenhuma medicao
```

## Desafio

Mostre também a potência total e avise se a corrente em 220 V passar de 20 A.

## Para responder

1. O que acontece com a média se `soma` e `n` forem inteiros e você esquecer o *cast*?
2. Onde o programa dividiria por zero sem o teste final?

---
[Voltar ao início](../../README.md)
