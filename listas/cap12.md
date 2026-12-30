# Capítulo 12 — Repetição com Teste no Início: while

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**12.1** Faça o teste de mesa e diga o que será mostrado:

```c
int n = 20;
while (n > 1) {
    printf("%d ", n);
    n /= 2;
}
```

**12.2** Escreva um programa que faça a contagem regressiva de 10 a 0 e mostre “Partida!”.

**12.3** Quantas vezes cada laço repete? (a) `i = 0; while (i < 5) i++;` (b) `i = 5; while (i < 5) i++;` (c) `i = 0; while (i < 5);`

**12.4** Leia números inteiros até o usuário digitar 0. Mostre quantos eram pares e quantos eram ímpares.

**12.5** Leia um inteiro positivo e mostre quantos algarismos ele tem. Dica: divida por 10 sucessivamente.

## Exercício contextualizado

**12.6** Uma bateria de 60 Ah alimenta uma carga e perde 3,5 Ah por hora. O sistema desliga ao chegar a 20 % da carga ou menos. Mostre a carga restante hora a hora e em quantas horas ocorre o desligamento.

## Questões de interpretação conceitual

**12.7** Por que o acumulador deve ser zerado antes do laço, e não dentro dele?

**12.8** Quando um laço infinito é um erro e quando é a solução correta?

---
[Voltar ao início](../README.md) · [Prática 12](../praticas/pratica12/README.md)
