#include <stdlib.h>
#include "loop.h"
 #define  size 512
static  int  in0[size][size];
static  int  in1[size][size];
static  int  buf[2][size];

unsigned  i,j;

void task_no_fusion(){
    for (i=0; i < size; i++)
    for (j=0; j < size; j++)
       in0[i][j]=3*i+2*j;

    for (i=1; i<size; i++)
    for (j=0; j < size; j++)
       in1[i][j]=in0[i][j]+in0[i-1][j] ;
}


void task_with_fusion(){
     
}


void task_with_fusion_buf(){
    
    
}

 
 
 
