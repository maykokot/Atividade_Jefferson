#include <stdio.h>
#include <stdlib.h>

int login_ok(int login, int senha){
    if(login == 1234 && senha == 9999)
        return 1;
    return 0;
}

int main(){
    int login, senha;

   printf("Digite o login:\n");
   scanf("%d", &login);

   printf("Digite a senha:\n");
   scanf("%d", &senha);

   if(login_ok(login, senha))
printf("Acesso permitido.\n");
    else
        printf("Acesso negado.\n");

    return 0;
}

   
