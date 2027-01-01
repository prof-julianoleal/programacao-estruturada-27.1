# Capítulo 20 — Relação entre Apontadores e Arrays

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**20.1** Com `int v[5] = {2, 4, 6, 8, 10}, *p = v + 1;`, quanto vale: (a) `*p`; (b) `*(p + 2)`; (c) `*p + 2`; (d) `p[1]`; (e) `p - v`?

**20.2** Reescreva sem colchetes: `for (int i = 0; i < 5; i++) soma += v[i];`

**20.3** Um `int` ocupa 4 bytes. Se `v` começa no endereço 1000, em que endereço está `v[3]`? E se fosse um array de `double`?

**20.4** Escreva um programa que inverta um array de seis elementos usando dois apontadores: um avança a partir do início e o outro recua a partir do fim.

## Exercício contextualizado

**20.5** Um equipamento guarda dez leituras em um array. Usando só apontadores, conte quantas passaram do limite informado pelo usuário e mostre o endereço relativo (posição) de cada uma.

## Questão de interpretação conceitual

**20.6** Explique, com as suas palavras, por que os índices em C começam em zero.

---
[Voltar ao início](../README.md) · [Prática 20](../praticas/pratica20/README.md)
