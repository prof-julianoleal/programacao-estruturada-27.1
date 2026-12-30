# Prática 4 — Tipos, limites e constantes

**Capítulo 4 da apostila** · Observar o tamanho dos tipos, o estouro e a precisão.

## Roteiro

1. Execute o Exemplo 4.1 e anote os tamanhos.
2. No Exemplo 4.2, troque `unsigned char` por `unsigned short`, iniciando em 65534.
3. Mostre `0.1 + 0.2` com `%.20f`. O resultado é exatamente 0,3?

## Programa

Leia o diâmetro de um fio, em mm. Mostre a seção, em mm², com três casas decimais. Defina a constante `PI` como 3.14159.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `1.78`

Saída esperada:

```text
Secao: 2.488 mm2
```

Entrada: `2.0`

Saída esperada:

```text
Secao: 3.142 mm2
```

Entrada: `0.5`

Saída esperada:

```text
Secao: 0.196 mm2
```

## Desafio

Mostre também a resistência de 100 m desse fio de cobre, com a resistividade 0,0172.

## Para responder

1. Por que usar uma constante para PI?
2. Que tipo usaria para contar até 5 bilhões?

---
[Voltar ao início](../../README.md)
