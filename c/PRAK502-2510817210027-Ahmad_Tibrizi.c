#include <stdio.h>
#include <math.h>

int hitung(int nilai1, int nilai2){
    int jarak = nilai1 - nilai2;
    return jarak;

}

int mutlak(int angka){
    int hasil = fabs(angka);
    return hasil;
}
int main(){
    int a, b, c, d;
    scanf("%d", &a);
    scanf("%d", &c);
    scanf("%d", &b);
    scanf("%d", &d);
    int hasil = mutlak(hitung(a, b)) + mutlak(hitung(c, d));
    printf("%d\n", mutlak(hasil));
    return 0;
}