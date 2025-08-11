/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    printf("Hello World");

    return 0;
}
    char senha[50];
    char confirmacao[50];

    printf("Digite a senha: ");
    scanf("%49s", senha);

    printf("Confirme a senha: ");
    scanf("%49s", confirmacao);

    if (strcmp(senha, confirmacao) == 0) {
        printf("Senha confirmada com sucesso!\n");
    } else {
        printf("As senhas não coincidem. Tente novamente.\n");
    }

    return 0;
}