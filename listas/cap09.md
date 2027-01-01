# Capítulo 9 — Comandos, Blocos e Depuração

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**9.1** Classifique em expressão, comando ou bloco: (a) `v * i`; (b) `p = v * i;`; (c) `{ a = 1; b = 2; }`; (d) `;`.

**9.2** O que será mostrado?

```c
int n = 10;
{ int n = 3; n++; }
n++;
printf("%d\n", n);
```

**9.3** Por que este trecho não compila?

```c
{ int r = 47; }
printf("%d\n", r);
```

**9.4** Reescreva com boa indentação, bons nomes e uma constante:

```c
int main(void){float a,b;scanf("%f",&a);b=a*0.95;printf("%.2f",b);return 0;}
```

## Exercício contextualizado

**9.5** O programa abaixo deveria converter a rotação de rpm para rad/s ($\omega=2\pi n/60$). Para 1800 rpm, o esperado é 188,5. Aplique os quatro passos da depuração, diga qual é o erro e corrija.

```c
int n = 1800;
float w = 2 * 3.1416 * (n / 3600) * 60;
```

## Questão de interpretação conceitual

**9.6** Um colega corrigiu cinco linhas de uma vez e o programa funcionou. O que ele deixou de aprender e que risco corre?

---
[Voltar ao início](../README.md) · [Prática 9](../praticas/pratica09/README.md)
