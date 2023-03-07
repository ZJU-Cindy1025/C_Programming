#include <stdio.h>
int main(){
    char a[10][10];
    int i,j,k,m,p,n;
    int x1[100],x2[100],y1[100],y2[100];
    int time=0;
    int chance=0;
    scanf("%d",&n);
    for(i=0;i<2*n;i++){
        for(j=0;j<2*n;j++){
            scanf("%c",&a[i][j]);
            if(a[i][j]==' '|| a[i][j]=='\n'){
                j--;
            }
        }
    }
    scanf("%d",&k);
    for(i=0;i<k;i++){
        scanf("%d %d %d %d",&x1[i],&y1[i],&x2[i],&y2[i]);    
    }
    j=0;
    while(k--){
        if(a[x1[j]-1][y1[j]-1]==a[x2[j]-1][y2[j]-1] && a[x1[j]-1][y1[j]-1]!='*'){
            a[x1[j]-1][y1[j]-1]='*';
            a[x2[j]-1][y2[j]-1]='*';
            time++;            
            for(m=0;m<2*n;m++){
                for(p=0;p<2*n;p++){
                    if(p==0){
                        printf("%c",a[m][p]);
                    }else{
                        printf(" %c",a[m][p]);
                    }
                }
                printf("\n");
            }
             if(time==2*n*n){
                printf("Congratulations!\n");
                break;
            }
        }else{
            printf("Uh-oh\n");
            chance++;
        }
        j++;
        if(chance==3){
            printf("Game Over\n");
            break;
        }
    }
}
