# Prática 17 — Menu que repete até sair

**Capítulo 17 da apostila** · Usar do-while com switch para manter um programa em funcionamento.

## Roteiro

1. Execute o Exemplo 17.1 com 150, −5 e 75.
2. Troque `||` por `&&` na condição. Que valores passam a ser aceitos? Desfaça.
3. Execute o Exemplo 17.2 e acrescente a opção 4, que inverte o estado do motor.

## Programa

Faça um totalizador de energia. Opção 1: leia um consumo inteiro, em kWh, e acrescente ao total. Opção 2: mostre `Total: 42 kWh`. Opção 0: mostre `Fim` e encerre. Para outra opção, mostre `Opcao invalida`. O programa repete até a opção 0.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `1 30 1 12 2 0`

Saída esperada:

```text
Total: 42 kWh
Fim
```

Entrada: `2 7 0`

Saída esperada:

```text
Total: 0 kWh
Opcao invalida
Fim
```

Entrada: `0`

Saída esperada:

```text
Fim
```

## Desafio

Acrescente a opção 3, que zera o total, mas só se o usuário confirmar digitando 1.

## Para responder

1. Por que o total deve ser declarado fora do laço?
2. O `break` do `switch` encerra o `do-while`? Como você verificou?

---
[Voltar ao início](../../README.md)
