# Prática 11 — Menu com switch

**Capítulo 11 da apostila** · Usar switch para selecionar operações.

## Roteiro

1. Execute o Exemplo 11.1 com as opções `V`, `i` e `x`.
2. Retire um dos `break` e execute de novo. Explique o resultado.

## Programa

Leia um código e um valor. Código 1: converta cv em W (multiplique por 736). Código 2: converta kWh em J (multiplique por 3600000). Código 3: converta rpm em Hz (divida por 60). Mostre o resultado com duas casas decimais. Para outro código, mostre `Opcao invalida`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `1 5`

Saída esperada:

```text
3680.00
```

Entrada: `2 1.5`

Saída esperada:

```text
5400000.00
```

Entrada: `3 1800`

Saída esperada:

```text
30.00
```

Entrada: `9 1`

Saída esperada:

```text
Opcao invalida
```

## Desafio

Acrescente o código 4, que converte bar em psi (multiplique por 14,5038).

## Para responder

1. O que acontece se o `default` for retirado e o usuário digitar 9?
2. Dá para usar `switch` com a variável `float`? Teste.

---
[Voltar ao início](../../README.md)
