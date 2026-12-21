#pragma once

//LCG to generate random int
#define A 1664525
#define C 1013904223
#define M (1ULL << 32)

unsigned int random_number(unsigned int* seed){
    *seed = (A*(*seed)+C)%M;
    return (unsigned int)*seed;
}