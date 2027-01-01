# Capítulo 11 — Decisão Múltipla: else if

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**11.1** O que mostra o Exemplo 11.1 para: (a) 11,0; (b) 12,99; (c) 25?

**11.2** Leia um número e diga se é positivo, negativo ou zero.

**11.3** Leia três valores e mostre o maior deles.

**11.4** Leia os três lados de um triângulo e classifique em equilátero, isósceles ou escaleno.

**11.5** Corrija a lógica:

```c
if (t > 40)      printf("Atencao");
else if (t > 60) printf("Alarme");
else if (t > 80) printf("Desligar");
```

## Exercícios contextualizados

**11.6** Classifique a relação entre a corrente medida e a nominal, $I/I_n$: até 1,0, “Normal”; até 1,25, “Sobrecarga leve”; até 6,0, “Sobrecarga: desligar”; acima disso, “Possível curto-circuito” (limites hipotéticos).

**11.7** Escolha a seção do condutor pela corrente do circuito, usando esta tabela **simplificada, só para treino**: até 15,5 A, 1,5 mm²; até 21 A, 2,5 mm²; até 28 A, 4 mm²; até 36 A, 6 mm²; acima, “consultar a norma”.

## Questão de interpretação conceitual

**11.8** Dê um exemplo em que vários `if` independentes são a escolha correta, e não o `else if`.

---
[Voltar ao início](../README.md) · [Prática 11](../praticas/pratica11/README.md)
