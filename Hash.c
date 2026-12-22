#include <stdio.h>

#define M 100

int ht[M];

/* addresses 00 to 99 */

/* 0 means empty */


void insert(int key)
{ int addr = key % M, i, pos; for (i = 0; i < M; i++) {
pos = (addr + i) % M;	/* linear probing */ if (ht[pos] == 0)
{ ht[pos] = key;
if (i > 0) printf("Collision at %02d\n", addr);
printf("Key %d stored at address %02d\n", key, pos); return;
} }
printf("Hash table is full\n"); }

void display() {
int i;
printf("\nAddress Key\n"); for (i = 0; i < M; i++)
if (ht[i] != 0) printf("%02d	%d\n", i, ht[i]);
}

int main() {
int n, i, key;
printf("Enter number of employee records: "); scanf("%d", &n);




for (i = 0; i < n; i++) {
printf("Enter 4-digit key: "); scanf("%d", &key); insert(key); }
display(); return 0;
}
