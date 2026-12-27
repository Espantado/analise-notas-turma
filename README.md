# Análise de Notas de uma Turma

Projeto escrito em **linguagem C** (exercício da disciplina de Programação — AP2-PC).

## O que o programa faz
Sistema em menu para gerenciar as notas de uma turma de até 10 alunos: cadastra as notas,
lista tudo, calcula a média da turma, encontra a maior e a menor nota e conta quantos
alunos tiraram 7.0 ou mais e quantos ficaram acima da média.

## Menu principal
1. Cadastrar as notas desejadas
2. Listar notas
3. Calcular a média da turma
4. Calcular a maior nota
5. Calcular a menor nota
6. Alunos com média 7.0
7. Alunos acima da média
0. Sair

## Funções do programa
`cadastrar_notas`, `listar_notas`, `calcular_media`, `calcular_maior`, `calcular_menor`,
`contar_media_sete`, `calcular_acima_media`

## Como compilar e rodar
```bash
gcc -o analise_notas analise_notas_turma.c
./analise_notas
```

## Observações
- Usa um vetor `float notas[10]` e passa a quantidade cadastrada por ponteiro.
- Compila sem erros.
