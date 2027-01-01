# Prática 7 — Faixas de um sensor

**Capítulo 7 da apostila** · Traduzir faixas de operação em expressões relacionais e lógicas.

## Roteiro

1. Execute o Exemplo 7.1 com 198, 242 e 242.1. Os limites pertencem à faixa?
2. Troque a condição por `198 <= v <= 242`, veja se o compilador avisa e teste com 500. Explique e desfaça.
3. No Exemplo 7.2, retire os parênteses de `(local || remoto)` e teste `0 0 1 1`. Por que o resultado é perigoso? Recoloque-os.

## Programa

Um sensor de 4 a 20 mA trabalha normalmente entre 4 e 20, inclusive. Dentro dessa faixa, acima de 16 há alarme. Fora dela, há falha do sensor ou do cabo. Leia a corrente e mostre três linhas, com 1 ou 0: `Normal: 1`, `Alarme: 0` e `Falha: 0`. Não use `if`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `12`

Saída esperada:

```text
Normal: 1
Alarme: 0
Falha: 0
```

Entrada: `18`

Saída esperada:

```text
Normal: 1
Alarme: 1
Falha: 0
```

Entrada: `3.5`

Saída esperada:

```text
Normal: 0
Alarme: 0
Falha: 1
```

Entrada: `21`

Saída esperada:

```text
Normal: 0
Alarme: 0
Falha: 1
```

## Desafio

Leia dois sensores e mostre 1 somente se os dois estiverem na faixa normal.

## Para responder

1. Como escrever a condição de falha negando a de normal?
2. Por que 0 mA indica cabo rompido, e não medida zero?

---
[Voltar ao início](../../README.md)
