#ifndef DYNAMIC_M_H
#define DYNAMIC_M_H

#include <stdio.h>
#include <stdbool.h>

void Create(int ***x, int n, int m);
void Vvod(FILE *in, int **x, int n, int m);
void Vivod(FILE *out, int **x, int n, int m);
int poisk_str(int **x, int n, int m);
void est_vse_otr(int **x, int n, int m, bool *fl);
void Ochistka(int ***x, int n);

#endif
