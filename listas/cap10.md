# Capítulo 10 — Decisão Simples e Composta: if e else

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**10.1** O que será mostrado para `t = 80`? E para `t = 60`?

```c
if (t > 70)
    printf("Alarme ");
    printf("Ventilador ligado ");
printf("Fim");
```

**10.2** Leia um número inteiro e diga se é par ou ímpar.

**10.3** Leia dois valores e mostre o maior. O que o seu programa faz se forem iguais?

**10.4** Leia a nota final e mostre “Aprovado” se for maior ou igual a 6,0, ou “Exame final”, caso contrário.

**10.5** Desenhe o fluxograma do exercício 10.3.

## Exercícios contextualizados

**10.6** Leia a potência ativa (kW) e a aparente (kVA) de uma instalação. Calcule o fator de potência e informe se é preciso corrigi-lo, adotando 0,92 como mínimo. Recuse potência aparente nula.

**10.7** Um termostato de aquecimento liga a resistência abaixo de 18 °C e desliga acima de 22 °C. Entre os dois valores, mantém o estado anterior. Leia a temperatura e o estado atual (0 ou 1) e mostre o novo estado.

## Questão de interpretação conceitual

**10.8** Por que um termostato real usa dois limites, como no exercício anterior, em vez de um só?

---
[Voltar ao início](../README.md) · [Prática 10](../praticas/pratica10/README.md)
