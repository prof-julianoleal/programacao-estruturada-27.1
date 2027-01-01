# Prática 10 — Alarme de sobretensão

**Capítulo 10 da apostila** · Escrever decisões simples, compostas e aninhadas.

## Roteiro

1. Execute o Exemplo 10.1 com resistência 100 e depois 0.
2. Coloque um ponto e vírgula logo depois do `if (...)` e veja a mensagem do compilador. Desfaça.
3. No Exemplo 10.2, percorra os três caminhos.

## Programa

Leia a tensão medida e a nominal, em volts. Se a nominal for menor ou igual a zero, mostre `Dado invalido`. Senão, mostre `Alarme: sobretensao` se a medida passar de 1,10 vez a nominal, ou `Normal`, caso contrário.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `225 220`

Saída esperada:

```text
Normal
```

Entrada: `250 220`

Saída esperada:

```text
Alarme: sobretensao
```

Entrada: `242 220`

Saída esperada:

```text
Normal
```

Entrada: `220 0`

Saída esperada:

```text
Dado invalido
```

## Desafio

No caso de alarme, mostre também de quantos por cento foi a sobretensão.

## Para responder

1. Que valores você usou para testar a fronteira?
2. O que o seu programa faz com uma tensão medida negativa? O que deveria fazer?

---
[Voltar ao início](../../README.md)
