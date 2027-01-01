# Prática 6 — Rastreamento passo a passo

**Capítulo 6 da apostila** · Prever e conferir os valores de uma variável depois de cada atribuição.

## Roteiro

1. No papel, faça o teste de mesa do Exemplo 6.1. Só depois execute e compare.
2. No Exemplo 6.2, troque de lugar as linhas que calculam `sobra` e dividem `estoque`. Explique a diferença.
3. Troque `estoque--` por `--estoque`. A saída muda? Por quê?

## Programa

Leia um número inteiro `x` de 0 a 1000. Usando só operadores **abreviados**, faça nesta ordem: some 5; dobre; subtraia 3; fique com o resto da divisão por 10. Mostre `x` depois de cada passo, um valor por linha.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `4`

Saída esperada:

```text
9
18
15
5
```

Entrada: `0`

Saída esperada:

```text
5
10
7
7
```

Entrada: `10`

Saída esperada:

```text
15
30
27
7
```

## Desafio

Descubra, sem executar, para quais valores de `x` o último resultado é 7. Depois confira com o programa.

## Para responder

1. Preencha antes de executar: com `x = 4`, quais são os quatro valores?
2. Qual é a diferença entre `x =- 3` e `x -= 3`?

---
[Voltar ao início](../../README.md)
