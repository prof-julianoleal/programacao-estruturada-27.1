# Prática 6 — Expressões lógicas

**Capítulo 6 da apostila** · Traduzir condições de segurança em expressões lógicas.

## Roteiro

1. Execute o Exemplo 6.2 com as entradas `1 0 0 1`, `1 1 0 1` e `0 0 1 1`.
2. Retire os parênteses de `(local || remoto)` e repita os testes. Em qual deles o resultado ficou perigoso?
3. Recoloque os parênteses.

## Programa

Uma prensa só aciona se os **dois** botões estiverem pressionados, a grade estiver fechada e não houver emergência. Leia, nesta ordem: botão 1, botão 2, grade e emergência (0 ou 1). Mostre `Acionar: 1` ou `Acionar: 0`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `1 1 1 0`

Saída esperada:

```text
Acionar: 1
```

Entrada: `1 0 1 0`

Saída esperada:

```text
Acionar: 0
```

Entrada: `1 1 1 1`

Saída esperada:

```text
Acionar: 0
```

Entrada: `1 1 0 0`

Saída esperada:

```text
Acionar: 0
```

## Desafio

Acrescente a chave de manutenção: com ela ligada, a prensa aciona com a grade aberta, mas ainda exige os dois botões e nenhuma emergência.

## Para responder

1. Quantas combinações de entrada existem? Quantas acionam a prensa?
2. Por que se exigem dois botões?

---
[Voltar ao início](../../README.md)
