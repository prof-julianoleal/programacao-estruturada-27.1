# Prática 10 — Classificação por faixas

**Capítulo 10 da apostila** · Encadear decisões e testar todas as fronteiras.

## Roteiro

1. Execute o Exemplo 10.1 com as seis tensões sugeridas no comentário.
2. Inverta a ordem das duas primeiras condições e repita os testes. O que deu errado?

## Programa

Leia a temperatura de um motor, em °C, e mostre: abaixo de 60, `Normal`; de 60 a menos de 90, `Atencao`; de 90 a menos de 120, `Alarme`; 120 ou mais, `Desligar`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `59.9`

Saída esperada:

```text
Normal
```

Entrada: `60`

Saída esperada:

```text
Atencao
```

Entrada: `90`

Saída esperada:

```text
Alarme
```

Entrada: `120`

Saída esperada:

```text
Desligar
```

## Desafio

Leia também a classe de isolação (B, F ou H) e use os limites máximos de 130, 155 e 180 °C para decidir o desligamento.

## Para responder

1. Quais são os valores mínimos de teste para cobrir todas as fronteiras?
2. Por que não é preciso escrever `t >= 60 && t < 90`?

---
[Voltar ao início](../../README.md)
