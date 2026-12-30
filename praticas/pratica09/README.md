# Prática 9 — Decisões com if e else

**Capítulo 9 da apostila** · Escrever decisões simples, compostas e aninhadas.

## Roteiro

1. Execute o Exemplo 9.1 com resistência 100 e depois 0.
2. Coloque um ponto e vírgula logo depois do `if (...)` e veja a mensagem do compilador. Desfaça.
3. No Exemplo 9.2, percorra os três caminhos.

## Programa

Leia a corrente medida e a nominal de um motor, em ampères. Se a nominal for menor ou igual a zero, mostre `Dado invalido`. Senão, mostre `Desarmar` se a medida passar de 1,15 vez a nominal, ou `Normal`, caso contrário.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `8 10`

Saída esperada:

```text
Normal
```

Entrada: `12 10`

Saída esperada:

```text
Desarmar
```

Entrada: `11 10`

Saída esperada:

```text
Normal
```

Entrada: `5 0`

Saída esperada:

```text
Dado invalido
```

## Desafio

No caso de desarme, mostre também de quantos por cento foi a sobrecarga.

## Para responder

1. Que valores você usou para testar a fronteira?
2. O que o seu programa faz com corrente medida negativa? O que deveria fazer?

---
[Voltar ao início](../../README.md)
