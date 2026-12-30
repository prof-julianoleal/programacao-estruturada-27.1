# Capítulo 1 — Primeiro Contato com a Linguagem C

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**1.1** Escreva, em português, o algoritmo para medir a tensão de uma tomada com o multímetro. Seja tão detalhado que alguém sem experiência consiga seguir.

**1.2** Coloque em ordem: ligador, pré-processador, execução, compilador.

**1.3** Escreva um programa que mostre seu primeiro nome, o curso e o período, uma informação por linha.

**1.4** Usando apenas *um* `printf`, mostre as palavras Fase, Neutro e Terra em três linhas.

**1.5** Encontre os quatro erros:

```c
#include <stdio.h>
int Main(void)
{
    printf("Teste de bancada\n);
    printf("Fim\n")
    return 0
}
```

## Exercício contextualizado

**1.6** Uma máquina deve exibir, ao ser ligada, uma tela de advertência com moldura de asteriscos, a frase “PERIGO: ALTA TENSAO” e a orientação “Desenergize antes de abrir”. Escreva o programa.

## Questões de interpretação conceitual

**1.7** Um programa compilou sem erros. Isso garante que ele está correto? Explique com um exemplo.

**1.8** Por que a linguagem C, criada em 1972, ainda é usada em microcontroladores?

---
[Voltar ao início](../README.md) · [Prática 1](../praticas/pratica01/README.md)
