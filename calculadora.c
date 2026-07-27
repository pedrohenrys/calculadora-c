#include <stdio.h>

int main ()
{
float num1, num2, resultado;
char operador;

printf("Digite o primeiro valor: ");
scanf("%f" , &num1);

printf("Digite a operacao (+ - * /): ");
scanf(" %c" , &operador);

printf("Digite o segundo valor: ");
scanf("%f" , &num2);

switch(operador)
{
    case '+':
        resultado = num1 + num2;
        printf("Resultado = %.2f\n", resultado);
        break;

    case '-':
        resultado = num1 - num2;
        printf("Resultado = %.2f\n", resultado);
        break;
    
    case '*':
        resultado = num1 * num2;
        printf("Resultado = %.2f\n", resultado);
        break;

    case '/':

        if (num2 != 0)
        {
            resultado = num1 / num2;
        printf("Resultado = %.2f\n", resultado);
        }
        else
        {
            printf("Erro: Divisao por zero!\n");
        }
        break;

    default:
        printf("Operacao invalida!");
}
    return 0;
}