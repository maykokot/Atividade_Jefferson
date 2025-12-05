#include <stdio.h>
#include <stdlib.h>

int main(){
    float saldo = 1000, saque;

    while(saldo > 0){
        printf("Saldo atual: R$ %.2f\n", saldo);
        printf("Digite o valor do saque (0 para sair):\n");
        scanf("%f", &saque);

        if(saque == 0)
            break;

        if(saque <= saldo){
            saldo -= saque;
            printf("Saque realizado!\n");
        } else {
            printf("Saldo insuficiente!\n");
        }
    }

    printf("Operacao encerrada.\n");

    return 0;
}



