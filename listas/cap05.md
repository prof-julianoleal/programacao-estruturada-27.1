# Capítulo 5 — Operadores Aritméticos, Incremento e Atribuição

Exercícios propostos. O gabarito está no Apêndice E da [apostila](../apostila/Apostila_Programacao_Estruturada.pdf). Tente resolver antes de consultar!

## Exercícios de fixação

**5.1** Calcule o valor de cada expressão: (a) `2 + 3 * 4`; (b) `(2 + 3) * 4`; (c) `17 / 5`; (d) `17 % 5`; (e) `17 / 5.0`; (f) `10 - 4 - 3`.

**5.2** Escreva em C: (a) $\frac{V^2}{R}$; (b) $\frac{1}{\frac{1}{R_1}+\frac{1}{R_2}}$; (c) $\frac{1}{2\pi f C}$.

**5.3** Se `a = 10`, qual será o valor de `a` depois de cada linha, em sequência? `a += 5;` `a /= 2;` `a--;` `a %= 4;`

**5.4** Com `int x = 3, y;`, quanto valem `x` e `y` depois de `y = x++ * 2;`? E se fosse `y = ++x * 2;`?

**5.5** Leia um número inteiro de três algarismos e mostre a centena, a dezena e a unidade em linhas separadas.

## Exercícios contextualizados

**5.6** Um conversor analógico-digital de 10 bits transforma 0 a 5 V em 0 a 1023. Leia o valor digital e mostre a tensão, com três casas decimais.

**5.7** Leia a tensão de linha, a corrente e o fator de potência de uma carga trifásica e mostre a potência ativa em kW: $P=\sqrt3\,VI\cos\varphi$.

## Questão de interpretação conceitual

**5.8** Um programa calcula o rendimento com `int pu = 750, pe = 1000; float n = pu / pe * 100;` e mostra 0. Explique e corrija.

---
[Voltar ao início](../README.md) · [Prática 5](../praticas/pratica05/README.md)
