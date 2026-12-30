# Capítulo 14 — Repetição com Teste no Final: do-while

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**14.1** O que mostra cada trecho? (a) `int i = 9; while (i < 5) { printf("%d", i); i++; }` (b) `int i = 9; do { printf("%d", i); i++; } while (i < 5);`

**14.2** Escreva a condição de repetição para aceitar somente: (a) valores positivos; (b) as letras S ou N; (c) números pares entre 2 e 12.

**14.3** Leia uma senha numérica até o usuário digitar 2468 e mostre quantas tentativas foram feitas.

**14.4** Altere o exercício anterior para bloquear o acesso depois de três tentativas erradas.

## Exercícios contextualizados

**14.5** Faça um programa de conversões com menu: 1, cv para kW ($1$ cv $=0{,}736$ kW); 2, °C para °F; 3, rpm para rad/s; 0, sair.

**14.6** Escreva um trecho que leia um número inteiro e, se o usuário digitar uma letra, mostre “Digite um numero”, descarte a linha e peça de novo. Dica: `while (getchar() != '\n');` descarta o que restou da linha.

## Questão de interpretação conceitual

**14.7** Dê um exemplo do cotidiano que funcione como `while` e outro que funcione como `do-while`.

---
[Voltar ao início](../README.md) · [Prática 14](../praticas/pratica14/README.md)
