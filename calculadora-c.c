#include <stdio.h>

int main() {
    int numero1, numero2;
    char sinal;

    printf("Insira um numero:\n");
    scanf("%d", &numero1);

    printf("Insira mais um numero:\n");
    scanf("%d", &numero2);

    printf("Escolha o sinal: +, -, *, /\n");
    scanf(" %c", &sinal);

    switch (sinal) {
        case '+':
            printf("Resultado: %d\n", numero1 + numero2);
            break;

        case '-':
            printf("Resultado: %d\n", numero1 - numero2);
            break;

        case '*':
            printf("Resultado: %d\n", numero1 * numero2);
            break;

        case '/':
            if (numero2 != 0)
                printf("Resultado: %.2f\n", (float)numero1 / numero2);
            else
                printf("Erro: divisao por zero.\n");
            break;

        default:
            printf("Operador invalido.\n");
    }

    return 0;
}