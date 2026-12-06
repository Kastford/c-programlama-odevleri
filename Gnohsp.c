#include <stdio.h>
#include <conio.h>

int main(void)
{
    int vize;
    int kisa1;
    int kisa2;
    int kisa3;
    int final;

    printf("sirasiyla vize,kisa1,kisa2,kisa3,final Notlarini giriniz\n");
    scanf("%d", &vize);
    scanf("%d", &kisa1);
    scanf("%d", &kisa2);
    scanf("%d", &kisa3);
    scanf("%d", &final);

    int hesap1 = vize * 70 / 100 + kisa1 * 10 / 100 + kisa2 * 10 / 100 + kisa3 * 10 / 100;
    int hesap2 = hesap1 * 40 / 100 + final * 60 / 100;

    if (hesap2 < 101 && hesap2 >= 90)
    {
        printf("AA\n");
    }

    else if (hesap2 <= 89 && hesap2 >= 80)
    {
        printf("BA\n");
    }

    else if (hesap2 <= 79 && hesap2 >= 70)
    {
        printf("BB\n");
    }

    else if (hesap2 <= 69 && hesap2 >= 60)
    {
        printf("CB\n");
    }

    else if (hesap2 <= 59 && hesap2 >= 50)
    {
        printf("CC\n");
    }

    else if (hesap2 <= 49 && hesap2 >= 40)
    {
        printf("DD\n");
    }

    else
        printf("FF\n");

    printf("Ortalama:%d", hesap2);

    getch() ;
    return 0;
}
