# Capítulo 6 — Operadores Relacionais e Lógicos

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**6.1** Com `a = 5, b = 8, c = 5`, dê o resultado: (a) `a == c`; (b) `a != c`; (c) `a < b && b < c`; (d) `a < b || b < c`; (e) `!(a > b)`.

**6.2** Escreva em C: (a) a corrente está entre 2 e 10 A, inclusive; (b) a temperatura é menor que 0 ou maior que 60; (c) `n` é par; (d) `n` é múltiplo de 3 e não é múltiplo de 5.

**6.3** Negue sem usar `!`: (a) `x > 10`; (b) `a == 1 && b == 1`; (c) `t < 5 || t > 40`.

**6.4** Monte a tabela verdade de `(A || B) && !(A && B)`. Que porta lógica é essa?

## Exercício contextualizado

**6.5** Uma bomba deve ligar quando a cisterna *não* está vazia *e* a caixa d'água *não* está cheia, ou quando a chave manual está ligada. Em qualquer caso, o relé térmico desarmado impede a partida. Escreva a expressão e o programa que lê os quatro sinais e mostra 0 ou 1.

## Questões de interpretação conceitual

**6.6** Por que `10 < x < 20` é verdadeiro para `x = 50`?

**6.7** Em `n != 0 && soma / n > 7`, o que aconteceria se a ordem das duas condições fosse invertida e `n` valesse 0?

---
[Voltar ao início](../README.md) · [Prática 6](../praticas/pratica06/README.md)
