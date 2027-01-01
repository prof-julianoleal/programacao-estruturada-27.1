# Capítulo 13 — Repetição com Teste no Início: while

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**13.1** Faça o teste de mesa e diga o que será mostrado:

```c
int n = 20;
while (n > 1) {
    printf("%d ", n);
    n /= 2;
}
```

**13.2** Escreva um programa que faça a contagem regressiva de 10 a 0 e mostre “Partida!”.

**13.3** Quantas vezes cada laço repete? (a) `i = 0; while (i < 5) i++;` (b) `i = 5; while (i < 5) i++;` (c) `i = 0; while (i < 5);`

**13.4** Leia números inteiros até o usuário digitar 0. Depois de cada um, mostre se é par ou ímpar.

## Exercício contextualizado

**13.5** Uma bateria de 60 Ah alimenta uma carga e perde 3,5 Ah por hora. O sistema desliga ao chegar a 20 % da carga ou menos. Mostre a carga restante hora a hora e em quantas horas ocorre o desligamento.

## Questões de interpretação conceitual

**13.6** No Exemplo 13.1, por que há um `scanf` antes do laço e outro no fim do bloco?

**13.7** Quando um laço infinito é um erro e quando é a solução correta?

---
[Voltar ao início](../README.md) · [Prática 13](../praticas/pratica13/README.md)
