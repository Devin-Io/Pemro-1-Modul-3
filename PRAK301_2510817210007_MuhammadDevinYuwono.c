#include <stdio.h>

int main() {

    int a, b, c, simpan;
  printf("Masukkan angka pertama:");
scanf("%d", &a);

printf("Masukkan angka kedua:");
scanf("%d", &b);

printf("Masukkan angka ketiga:");
scanf("%d", &c);

if (a > b) {
    simpan = a;
    a = b;
    b = simpan;
}
if (b > c){
    simpan = b;
    b = c;
    c = simpan;
}
if(a > b){
    simpan = a;
    a = b;
    b = simpan;
}
printf("\nUrutan dari yang terkecil ke terbesar: %d %d %d\n", a, b, c);
return 0;
}