#include <stdio.h>
#include <stdint.h>
#define GOLDEN_RATIO_32 0x61C88647

void hash_32(uint32_t* key, int bits){
    for(int i = 0; i <= 10000; i++){
        *(key + i) = *(key + i) * GOLDEN_RATIO_32 >> (32 - bits);
    } 
}

int main(){
    uint32_t key[10001];
    for(int i = 0; i <= 10000; i++){
        key[i] = i;
    }    
    hash_32(key, 10);
    
    FILE *fptr;
    fptr = fopen("output.txt", "w");
    for(int i = 0; i < sizeof(key) / sizeof(key[0]); i++){
        fprintf(fptr, "%d %d\n", i, key[i]);
    }
    fclose(fptr);

    return 0; 
}
