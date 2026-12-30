# Capítulo 2 — Variáveis e Saída de Dados

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**2.1** Quais nomes são válidos? Corrija os inválidos: (a) `corrente1`; (b) `1corrente`; (c) `tensão`; (d) `tensao de linha`; (e) `_aux`; (f) `return`.

**2.2** Escolha o tipo adequado: (a) número de polos; (b) fator de potência; (c) letra da fase; (d) quantidade de lâmpadas; (e) temperatura com uma casa decimal.

**2.3** O que será mostrado?

```c
int a = 10, b = 3;
a = b;
b = a + 2;
printf("%d %d\n", a, b);
```

**2.4** Escreva o `printf` que mostra `Fator de potencia: 92%` a partir de `int fp = 92;`.

**2.5** Escreva um programa que troque os valores de duas variáveis `a` e `b`. Dica: use uma terceira variável.

## Exercício contextualizado

**2.6** Uma lâmpada LED de 9 W fica acesa 6 h por dia. Com variáveis para potência, horas e dias (30), calcule e mostre o consumo mensal em kWh, com duas casas decimais.

## Questões de interpretação conceitual

**2.7** Por que `x = x + 1` é impossível na matemática e comum em programação?

**2.8** O que acontece ao mostrar um `float` usando `%d`?

---
[Voltar ao início](../README.md) · [Prática 2](../praticas/pratica02/README.md)
