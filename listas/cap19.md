# Capítulo 19 — Apontadores

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**19.1** Com `int x = 7, *p = &x;`, diga o que representa: (a) `x`; (b) `&x`; (c) `p`; (d) `*p`; (e) `&p`.

**19.2** O que será mostrado?

```c
int a = 3, b = 8;
int *p = &a;
*p = 10;
p = &b;
*p = *p + a;
printf("%d %d\n", a, b);
```

**19.3** Encontre o erro: (a) `int n; int *p = n;` (b) `float x; int *p = &x;` (c) `int *p; scanf("%d", p);`

**19.4** Leia dois números e use um apontador para apontar para o maior deles. Depois, usando só o apontador, dobre esse valor e mostre os dois.

## Exercício contextualizado

**19.5** Três motores têm horímetros em variáveis separadas. Leia o número do motor (1 a 3) e as horas trabalhadas. Use um apontador para somar as horas ao horímetro certo e mostre os três.

## Questões de interpretação conceitual

**19.6** Agora você já pode responder: por que o `scanf` precisa do `&`?

**19.7** Qual é a diferença entre `p = q;` e `*p = *q;`, sendo `p` e `q` apontadores?

---
[Voltar ao início](../README.md) · [Prática 19](../praticas/pratica19/README.md)
