# Capítulo 7 — Operadores Bit a Bit

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**7.1** Converta: (a) 1011 0110 para hexadecimal; (b) `0x3C` para binário; (c) `0x1F` para decimal.

**7.2** Com `a = 0x5A` e `b = 0x0F`, calcule: (a) `a & b`; (b) `a | b`; (c) `a ^ b`; (d) `a >> 4`; (e) `(a << 1) & 0xFF`.

**7.3** Escreva a instrução que, na variável `porta`: (a) liga o bit 3; (b) desliga o bit 6; (c) inverte os bits 0 e 1; (d) desliga todos, menos o bit 4.

**7.4** Escreva um programa que leia um número de 0 a 15 e mostre os seus quatro bits, do mais para o menos significativo.

## Exercício contextualizado

**7.5** Uma central de alarme guarda 8 zonas em um byte (1 = zona violada). Leia o byte em hexadecimal e o número de uma zona, de 0 a 7. Mostre se a zona está violada (1 ou 0) e o novo valor do byte depois de rearmar, isto é, zerar, essa zona.

## Questões de interpretação conceitual

**7.6** Por que `porta = 0x08;` não é uma boa forma de ligar o bit 3?

**7.7** Uma forma de saber se um número é ímpar é `n & 1`. Por que funciona?

---
[Voltar ao início](../README.md) · [Prática 7](../praticas/pratica07/README.md)
