#include <stdio.h>
 
int main() {
    //torre (move horizontal e vertical),bispo (move diagonal) e rainha(todas direções)
//Número de casas para cada peça
    int bispo = 5, rainha = 8, torre = 5;
    int escolha;
    //Escolhendo direção da torre usando for
    printf("Escolha a direção da Torre\n");
    printf("1 - Direita\n2 - Esquerda\n3 - Cima\n4 - Baixo\n");
    scanf("%d", &escolha);

    printf("\nMovimento da Torre\n");
    for (int i = 1; i <= torre; i++)
    { switch (escolha)
    {
    case 1: printf("Direita\n");
        break;
    case 2: printf("Esquerda\n");
        break;
    case 3: printf("Cima\n");
        break;
    case 4: printf("Baixo\n");
        break;
    default: printf("Direção inválida\n");
        break;
    }
      
    }
    //Escolhendo direção do Bispo usando while
    printf("Escolha a direção do Bispo\n");
    printf("1 - Cima Direita\n2 - Cima Esquerda\n3 - Baixo Direita\n4 - Baixo Esquerda\n");
    scanf("%d", &escolha);

    printf("Movimento do Bispo\n");

    int j = 1;
    while (j <= bispo)
    {
        switch (escolha)
        {
        case 1: printf("Cima Direita\n");
            break;
        case 2: printf("Cima Esquerda\n");
            break;
        case 3: printf("Baixo Direita\n");
            break;
        case 4: printf("Baixo Esquerda\n");
            break;
        
        default: printf("Direção inválida\n");
            break;
        }
        j++;
    }
    
    //Escolhendo direção da Rainha usando do while
    printf("Escolha a direção da Rainha\n");
    printf("1 - Cima\n2 - Cima Direita\n3 - Direita\n4 - Baixo Direita\n5 - Baixo\n6- Baixo Esquerda\n7 - Esquerda\n8 - Cima Esquerda\n");
    scanf("%d", &escolha);

    printf("Movimento da Rainha\n");
    int k = 1;
    do
    {
        switch (escolha)
        {
        case 1: printf("Cima\n");
            break;
        case 2: printf("Cima Direita\n");
            break;
        case 3: printf("Direita\n");
            break;
        case 4: printf("Baixo Direita\n");
            break;
        case 5: printf("Baixo\n");
            break;
        case 6: printf("Baixo Esquerda\n");
            break;
        case 7: printf("Esquerda\n");
            break;
        case 8: printf("Cima Esquerda\n");
            break;
        
        default:printf("Direção inválida\n");
            break;
        }
        k++;
    } while (k <= rainha);

        // Escolhendo direção do Cavalo
    printf("Escolha a direção do Cavalo\n");
    printf("1 - 2 Baixo + 1 Esquerda\n");
    printf("2 - 2 Baixo + 1 Direita\n");
    printf("3 - 2 Cima + 1 Esquerda\n");
    printf("4 - 2 Cima + 1 Direita\n");
    printf("5 - 2 Direita + 1 Cima\n");
    printf("6 - 2 Direita + 1 Baixo\n");
    printf("7 - 2 Esquerda + 1 Cima\n");
    printf("8 - 2 Esquerda + 1 Baixo\n");
    scanf("%d", &escolha);

    printf("Movimento do Cavalo\n");

    // Primeiro loop: movimento de duas casas (for)
    for (int i = 0; i < 2; i++) {
        switch (escolha) {
        case 1: case 2: printf("Baixo\n"); break;
        case 3: case 4: printf("Cima\n"); break;
        case 5: case 6: printf("Direita\n"); break;
        case 7: case 8: printf("Esquerda\n"); break;
        default: printf("Direção inválida\n"); break;
        }
    }

    // Segundo loop: movimento de uma casa perpendicular (while)
    int m = 0;
    while (m < 1) {
        switch (escolha) {
        case 1: case 3: printf("Esquerda\n"); break;
        case 2: case 4: printf("Direita\n"); break;
        case 5: case 7: printf("Cima\n"); break;
        case 6: case 8: printf("Baixo\n"); break;
        default: printf("Direção inválida\n"); break;
        }
        m++;
    }



   
    return 0;
}