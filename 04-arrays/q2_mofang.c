#include<stdio.h>

int main(){
    int N,a,b;
    
    printf("请输入魔方阵的阶数（奇数）:");
    scanf("%d",&N);
    int m[N][N];
    
    m[0][(N-1)/2] = 1;
    a = 0;
    b = (N-1)/2;

    for(int i=2;i<=N*N;i++){
        if((i - 1) % N == 0){
            a = a + 1;
            b = b;
        }
        else{
            if(a - 1 < 0 && b + 1 > N-1){
                a = N-1;
                b = 0;
            }
            else if(a - 1 < 0 && b + 1 <= N-1){
                a = N-1;
                b = b + 1;
            }
            else if(b + 1 > N-1 && a - 1 >= 0){
                a = a - 1;
                b = 0;
            }
            else{
                a = a - 1;
                b = b + 1;
            }
        }
        m[a][b] = i;
    }

    for(int k=0;k<N;k++){
        for(int j=0;j<N;j++){
            printf("%d\t",m[k][j]);
        }
        printf("\n");
    }

    return 0;
}