#include<stdio.h>

void cadastrar_notas(int *n_cadastradas, float notas[]);
void listar_notas(float notas[]);
void calcular_media(float notas[]);
void calcular_maior(float notas[]);
void calcular_menor(float notas[]);
void contar_media_sete(float notas[]);
void calcular_acima_media(float notas[]);

    int main(){
        float notas[10];
        int opcao;
        int notas_cadastradas = 0;

            do{
            printf("=========================================================\n");
            printf("       Sistema de análise de notas de uma turma \n");
            printf("=========================================================\n");
            printf("1 - Cadastre as notas que você deseja. \n");
            printf("2 - Listar notas:\n");
            printf("3 - Calcular media da turma:\n");
            printf("4 - Calcular maior nota:\n");
            printf("5 - Calcular menor nota:\n");
            printf("6 - Alunos com media 7.0: \n");
            printf("7 - Alunos acima da: \n");
            printf("0 - Para sair.\n");
            printf("Digite um dos numeros para executar a funcao desejada:");

            scanf("%d", &opcao);

            switch (opcao){
                case 1:
                    cadastrar_notas(&notas_cadastradas,notas);
                    break;
                case 2:
                    listar_notas(notas);
                    break;
                case 3:
                    calcular_media(notas);
                    break;
                case 4:
                    calcular_maior(notas);
                    break;
                case 5:
                    calcular_menor(notas);
                    break;
                case 6:
                    contar_media_sete(notas);
                    break;
                case 7:
                    calcular_acima_media(notas);
                    break;
                case 0:
                    printf("Sair do programa.\n");
                    break;

                default:
                printf("Opcao invalida:\n");
                break;
            }
        } while (opcao !=0);
        return 0;
    }

        void cadastrar_notas(int *n_cadastradas, float notas[]) {
            printf("Cadastre uma nota:\n");
            for (int i=0; i<10; i++) {
            printf("Digite a nota do aluno:");
            scanf("%f", &notas[i]);
            }
            *n_cadastradas = 10;
            printf("Notas cadastradas com sucesso\n");
        }

        void listar_notas(float notas[]) {
            printf("Lista de notas:\n");
            for (int i=0; i<10; i++) {
            printf("aluno %d: %2.f\n", i+1, notas[i]);
            }
    }
        void calcular_media(float notas[]) {
            float soma=0;
            for (int i=0; i<10; i++) {
           soma += notas[i];
        }
            float media = soma / 10.0;
            printf("A media é:%2.f\n", media);
    }
        void calcular_maior(float notas[]) {
            float maior = notas[0];
            for (int i=0; i<10; i++) {
            if (notas[i] > maior) {
            maior = notas[i];
        }
    }
        printf("\n maior nota: %2.f\n", maior);
}
        void calcular_menor(float notas[]) {
            float menor = notas[0];
            for (int i=0; i<10; i++) {
            if (notas[i]<menor){
            menor = notas[i];
            }
        }
        printf("menor nota: %2.f\n", menor);
    }
        void contar_media_sete(float notas[]){
           int cont = 0;
            for (int i=0; i<10; i++){
            if(notas[i] >= 7.0){
                cont++;
            }
        }
        printf("Alunos com notas maior ou igual a 7.0: %d\n", cont);
    }
        void calcular_acima_media(float notas[]) {
    float soma = 0;
    for (int i = 0; i < 10; i++) {
        soma += notas[i];
    }
    float media = soma / 10.0;

    int cont = 0;
    for (int i = 0; i < 10; i++) {
        if (notas[i] > media) {
            cont++;
        }
    }
    printf("\nMédia da turma: %.2f\n", media);
    printf("Alunos acima da média: %d\n", cont);
}



