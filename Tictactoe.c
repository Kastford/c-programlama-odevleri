// X O Oyunu

#include <stdio.h>
#include <conio.h>

int main(void)
{
    int kare;
    char k1 = '1';
    char k2 = '2';
    char k3 = '3';
    char k4 = '4';
    char k5 = '5';
    char k6 = '6';
    char k7 = '7';
    char k8 = '8';
    char k9 = '9';

    printf("X oyuna başlar, sira X,O,X,O şeklinde girer, duz cizgi cizilebilecek sekilde 3 tane yanyana getiren kazanir\n");
    printf("Kare numaralari su sekildedir\n");
    // 1. hamle
    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("1. Oyuncu (X) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'X';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'X';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'X';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'X';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'X';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'X';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'X';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'X';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'X';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    // 2.hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("2. Oyuncu (O) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'O';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'O';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'O';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'O';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'O';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'O';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'O';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'O';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'O';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    // 3. hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("1. Oyuncu (X) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'X';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'X';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'X';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'X';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'X';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'X';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'X';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'X';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'X';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    // 4. hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("2. Oyuncu (O) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'O';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'O';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'O';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'O';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'O';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'O';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'O';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'O';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'O';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    // 5. hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("1. Oyuncu (X) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'X';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'X';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'X';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'X';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'X';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'X';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'X';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'X';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'X';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    if (k1 == 'X' && k2 == 'X' && k3 == 'X' || k1 == 'X' && k5 == 'X' && k9 == 'X' || k1 == 'X' && k4 == 'X' && k7 == 'X' || k2 == 'X' && k5 == 'X' && k8 == 'X' || k3 == 'X' && k5 == 'X' && k7 == 'X' || k3 == 'X' && k6 == 'X' && k9 == 'X' || k4 == 'X' && k5 == 'X' && k6 == 'X' || k7 == 'X' && k8 == 'X' && k9 == 'X')
    {
        printf("1.OYUNUCU (X) Yenmistir\n");
        printf("\n %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
        getch();
        return 0;
    }

    // 6. hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("2. Oyuncu (O) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'O';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'O';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'O';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'O';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'O';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'O';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'O';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'O';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'O';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    if (k1 == 'O' && k2 == 'O' && k3 == 'O' || k1 == 'O' && k5 == 'O' && k9 == 'O' || k1 == 'O' && k4 == 'O' && k7 == 'O' || k2 == 'O' && k5 == 'O' && k8 == 'O' || k3 == 'O' && k5 == 'O' && k7 == 'O' || k3 == 'O' && k6 == 'O' && k9 == 'O' || k4 == 'O' && k5 == 'O' && k6 == 'O' || k7 == 'O' && k8 == 'O' && k9 == 'O')
    {
        printf("2.OYUNUCU (O) Yenmistir\n");
        printf("\n %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
        getch();
        return 0;
    }

    // 7. hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("1. Oyuncu (X) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'X';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'X';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'X';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'X';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'X';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'X';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'X';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'X';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'X';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    if (k1 == 'X' && k2 == 'X' && k3 == 'X' || k1 == 'X' && k5 == 'X' && k9 == 'X' || k1 == 'X' && k4 == 'X' && k7 == 'X' || k2 == 'X' && k5 == 'X' && k8 == 'X' || k3 == 'X' && k5 == 'X' && k7 == 'X' || k3 == 'X' && k6 == 'X' && k9 == 'X' || k4 == 'X' && k5 == 'X' && k6 == 'X' || k7 == 'X' && k8 == 'X' && k9 == 'X')
    {
        printf("1.OYUNUCU (X) Yenmistir\n");
        printf("\n %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
        getch();
        return 0;
    }

    // 8. hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("2. Oyuncu (O) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'O';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'O';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'O';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'O';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'O';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'O';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'O';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'O';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'O';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    if (k1 == 'O' && k2 == 'O' && k3 == 'O' || k1 == 'O' && k5 == 'O' && k9 == 'O' || k1 == 'O' && k4 == 'O' && k7 == 'O' || k2 == 'O' && k5 == 'O' && k8 == 'O' || k3 == 'O' && k5 == 'O' && k7 == 'O' || k3 == 'O' && k6 == 'O' && k9 == 'O' || k4 == 'O' && k5 == 'O' && k6 == 'O' || k7 == 'O' && k8 == 'O' && k9 == 'O')
    {
        printf("2.OYUNUCU (O) Yenmistir\n");
        printf("\n %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
        getch();
        return 0;
    }

    // 9. hamle

    printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("1. Oyuncu (X) - Hangi kare (1-9): ");
    scanf("%d", &kare);

    if (!(kare >= 1 && kare <= 9))
    {
        printf("Gecersiz kare");
    }
    else if (kare == 1 && k1 == '1')
    {
        k1 = 'X';
    }
    else if (kare == 2 && k2 == '2')
    {
        k2 = 'X';
    }
    else if (kare == 3 && k3 == '3')
    {
        k3 = 'X';
    }
    else if (kare == 4 && k4 == '4')
    {
        k4 = 'X';
    }
    else if (kare == 5 && k5 == '5')
    {
        k5 = 'X';
    }
    else if (kare == 6 && k6 == '6')
    {
        k6 = 'X';
    }
    else if (kare == 7 && k7 == '7')
    {
        k7 = 'X';
    }
    else if (kare == 8 && k8 == '8')
    {
        k8 = 'X';
    }
    else if (kare == 9 && k9 == '9')
    {
        k9 = 'X';
    }
    else
    {
        printf("Kare dolu veya gecersiz!!");
    }

    if (k1 == 'X' && k2 == 'X' && k3 == 'X' || k1 == 'X' && k5 == 'X' && k9 == 'X' || k1 == 'X' && k4 == 'X' && k7 == 'X' || k2 == 'X' && k5 == 'X' && k8 == 'X' || k3 == 'X' && k5 == 'X' && k7 == 'X' || k3 == 'X' && k6 == 'X' && k9 == 'X' || k4 == 'X' && k5 == 'X' && k6 == 'X' || k7 == 'X' && k8 == 'X' && k9 == 'X')
    {
        printf("1.OYUNUCU (X) Yenmistir\n");
        printf(" %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
        getch();
        return 0;
    }

    printf("\n %c | %c | %c \n---+---+---\n %c | %c | %c \n---+---+---\n %c | %c | %c \n", k1, k2, k3, k4, k5, k6, k7, k8, k9);
    printf("Oyun Berabere bitmistir.");

    getch();
    return 0;
}
