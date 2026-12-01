/*
 * CALCULADORA EM C
 * ----------------
 * Programa de terminal que mostra um menu com as quatro operacoes basicas
 * (soma, subtracao, multiplicacao e divisao), le dois numeros e mostra o
 * resultado. O menu se repete ate o usuario escolher sair (opcao 0).
 */

#include <stdio.h> 

//  * Descarta tudo o que sobrou na linha digitada, ate o Enter ('\n').
static void limpar_entrada(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}


 //Mostra a mensagem recebida e le um numero decimal, repetindo a pergunta ate o 
 //usuario digitar um valor valido.
static int ler_numero(const char *mensagem, double *valor) {
    while (1) {
        printf("%s", mensagem);
        int r = scanf("%lf", valor);
        if (r == EOF) {
            return 0;
        }
        limpar_entrada();
        if (r == 1) {
            return 1;
        }
        printf("Entrada invalida. Digite um numero.\n");
    }
}

// Apenas imprime o menu de opcoes e o pedido de escolha.
static void mostrar_menu(void) {
    printf("\n===== CALCULADORA =====\n");
    printf("1. Soma (+)\n");
    printf("2. Subtracao (-)\n");
    printf("3. Multiplicacao (*)\n");
    printf("4. Divisao (/)\n");
    printf("0. Sair\n");
    printf("=======================\n");
    printf("Escolha uma opcao: ");
}

/*
 * Controla o programa em um laco infinito (while (1)) que, a cada volta:
 *   1. mostra o menu;
 *   2. le e valida a opcao;
 *   3. le os dois numeros;
 *   4. faz o calculo e mostra o resultado.
 * O laco so termina com break: quando o usuario escolhe 0 ou a entrada acaba.
 */
int main(void) {
    int opcao; 
    double a, b;

    while (1) {
        
        mostrar_menu();
        int r = scanf("%d", &opcao);
        if (r == EOF) {
            break;
        }
        limpar_entrada();
        if (r != 1 || opcao < 0 || opcao > 4) {
            printf("Opcao invalida.\n");
            continue;
        }
        if (opcao == 0) {
            break;
        }

        if (!ler_numero("Primeiro numero: ", &a) ||
            !ler_numero("Segundo numero: ", &b)) {
            break;
        }

        switch (opcao) {
            case 1:
                printf("Resultado: %g + %g = %g\n", a, b, a + b);
                break;
            case 2:
                printf("Resultado: %g - %g = %g\n", a, b, a - b);
                break;
            case 3:
                printf("Resultado: %g * %g = %g\n", a, b, a * b);
                break;
            case 4:
                if (b == 0) {
                    printf("Erro: divisao por zero.\n");
                } else {
                    printf("Resultado: %g / %g = %g\n", a, b, a / b);
                }
                break;
        }
    } 

    printf("Ate mais!\n");
    return 0;
}
