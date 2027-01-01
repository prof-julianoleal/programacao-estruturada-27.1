# Capítulo 12 — Seleção por Valor: switch

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**12.1** O que será mostrado para `n = 1`? E para `n = 2` e `n = 7`?

```c
switch (n) {
    case 1: printf("A");
    case 2: printf("B"); break;
    default: printf("C");
}
```

**12.2** Leia um número de 1 a 7 e mostre o dia da semana. Trate valores inválidos.

**12.3** Leia dois números e um operador (`+`, `-`, `*` ou `/`) e mostre o resultado.

**12.4** Melhore o Exemplo 12.1: impeça a divisão por zero nas opções `I` e `R`.

## Exercício contextualizado

**12.5** Um conversor de frequência mostra códigos de falha (hipotéticos): 1, subtensão; 2, sobretensão; 3, sobrecorrente; 4 e 5, sobretemperatura; outro valor, falha desconhecida. Leia o código e mostre a descrição e uma ação recomendada.

## Questões de interpretação conceitual

**12.6** Reescreva com `switch`, se for possível, ou explique por que não é: “se a temperatura passar de 60 °C, ligue o ventilador”.

**12.7** Qual é o papel do `default` em um programa que controla uma máquina?

---
[Voltar ao início](../README.md) · [Prática 12](../praticas/pratica12/README.md)
