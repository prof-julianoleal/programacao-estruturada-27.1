# Prática 11 — Nível de um reservatório

**Capítulo 11 da apostila** · Encadear decisões e testar todas as fronteiras.

## Roteiro

1. Execute o Exemplo 11.1 com as seis tensões sugeridas no comentário.
2. Inverta a ordem das duas primeiras condições e repita os testes. O que deu errado?

## Programa

Leia o nível de um reservatório, em porcentagem, e mostre: abaixo de 20, `Critico`; de 20 a menos de 50, `Baixo`; de 50 a menos de 90, `Normal`; 90 ou mais, `Cheio`.

Comece pelo arquivo [`inicial.c`](inicial.c): abra, clique em **Copy raw file** e cole no [OnlineGDB](https://www.onlinegdb.com/), com a linguagem **C** selecionada.

> Escreva somente o que o formato de saída pede, sem mensagens como "Digite um valor".

## Testes

Entrada: `19.9`

Saída esperada:

```text
Critico
```

Entrada: `20`

Saída esperada:

```text
Baixo
```

Entrada: `50`

Saída esperada:

```text
Normal
```

Entrada: `90`

Saída esperada:

```text
Cheio
```

## Desafio

Recuse valores fora de 0 a 100. No nível baixo ou crítico, leia também se há água na cisterna (0 ou 1) e diga se a bomba pode ligar.

## Para responder

1. Quais são os valores mínimos de teste para cobrir todas as fronteiras?
2. Por que não é preciso escrever `n >= 20 && n < 50`?

---
[Voltar ao início](../../README.md)
