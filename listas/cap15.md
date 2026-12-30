# Capítulo 15 — Laços Aninhados, break e continue

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**15.1** O que será mostrado?

```c
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= i; j++) printf("*");
    printf("\n");
}
```

**15.2** O que será mostrado?

```c
for (int i = 1; i <= 6; i++) {
    if (i == 3) continue;
    if (i == 5) break;
    printf("%d ", i);
}
```

**15.3** Mostre a tabuada completa, de 1 a 9, em forma de tabela 9 por 9.

**15.4** Leia um número inteiro maior que 1 e diga se é primo. Pare de testar ao encontrar o primeiro divisor.

## Exercícios contextualizados

**15.5** Mostre todas as combinações de dois resistores da lista 100, 220 e 470 Ω em paralelo, sem repetir pares invertidos. Dica: use valores de `i` e `j` de 0 a 2 e um `switch`, ou espere os arrays do próximo capítulo.

**15.6** Para 3 quadros elétricos com 4 circuitos cada, leia as correntes e mostre o total de cada quadro e o total geral.

## Questão de interpretação conceitual

**15.7** No exercício anterior, onde o acumulador de cada quadro deve ser zerado? O que aconteceria se fosse zerado antes dos dois laços?

---
[Voltar ao início](../README.md) · [Prática 15](../praticas/pratica15/README.md)
