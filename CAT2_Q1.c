/*
Name:Judith jepkurui
PA106/G/29231/25
*/
#include <stdio.h>
int main(){
int scores[2][2] = {{65,92},{35,70}};
for (int i = 0; i < 2; i++){
    for(int j = 0; j < 2; j++){
    printf(" Element at scores [%d][%d]= %d\n" , i,j,scores[i][j]);
    }
}
return 0;
}
