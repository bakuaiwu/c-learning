#include <stdio.h>


int main(){
    int N,i;
    double s[N],max,min,sum,av;

    printf("请输入裁判的个数:");
    scanf("%d",&N);
    printf("\n");

    for(i=1;i<=N;i++){
        printf("请输入第%d个评委的打分:",i);
        scanf("%lf",&s[i-1]);
        printf("\n");
    }

    max = min = s[0];
    for(i=1;i<=N-1;i++){
        if(s[i] >= max) max = s[i];
        if(s[i] <= min) min = s[i];
    }

    for(i=0;i<=N-1;i++){
        sum = sum + s[i];
    }
    av = (sum - max - min) / (N - 2);

    printf("最终得分为:%lf\n",av);

    return 0;
}