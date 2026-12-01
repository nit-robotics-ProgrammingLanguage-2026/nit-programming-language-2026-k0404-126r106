#include <stdio.h>
int x;
int main(void) {
    /* 課題0404: 入力されたintのデータxに+100したx+100の逆数を，doubleとして計算し，小数点以下15桁として表示するプログラムを書け．*/
    scanf("%d",&x); 
    printf("%.15f",1.0/(double)(x+100));
    return 0;
}
