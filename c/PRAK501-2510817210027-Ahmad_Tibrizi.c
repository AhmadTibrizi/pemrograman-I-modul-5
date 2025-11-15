#include <stdio.h>

int MaxBilangan(int a, int b, int c, int d){
    int bilangan[4] = {a, b, c, d};
    int maks = 0;

    for (int i = 0; i <= 4; i++)
    {
        if (bilangan[i] > maks)
        {
            maks = bilangan[i];
        }
    }
    return maks;
}

int main(){
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int hasil = MaxBilangan(a, b, c, d);
    printf("%d\n", hasil);
    return 0;
}