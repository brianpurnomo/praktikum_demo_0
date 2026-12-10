#include <stdio.h>

int main(){
    int K;
    int N;

    scanf("%d\n %d", &K, &N);

    printf(K % 3 == 0 && N % 3 == 0 ? ("Doa ayang berhasil!") : ("Skill issue banget wok"));

    return 0;
}