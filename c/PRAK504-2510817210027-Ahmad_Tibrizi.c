#include <stdio.h>

int reverse(int c){
    int hasil = 0;
    while (c != 0)
    {
        int digit = c % 10;
        hasil = (hasil * 10)+digit;
        c /= 10;
    }
    return hasil;
}

int main() {
    int A, B;
    scanf("%d %d",&A,&B);
    A=reverse(A);
    B=reverse(B);
    int C = A+B;
    printf("%d\n",reverse(C));
}