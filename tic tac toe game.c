#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Enter the positions accordingly:\n\n _______________________\n|       |       |       |\n|   1   |   2   |   3   |\n|       |       |       |\n|_______|_______|_______|\n|       |       |       |\n|   4   |   5   |   6   |\n|       |       |       |\n|_______|_______|_______|\n|       |       |       |\n|   7   |   8   |   9   |\n|       |       |       |\n|_______|_______|_______|\n\n");
    printf("Person 1 takes 'X' \nperson 2 takes 'O'\n\n");
    int i=1,per=1;
    int a1=0,a2=0,a3=0,a4=0,a5=0,a6=0,a7=0,a8=0;
    int b1=0,b2=0,b3=0,b4=0,b5=0,b6=0,b7=0,b8=0;
    int box[3][3]={1,2,3,4,5,6,7,8,9};
    while(i<=9){
    a1=0,a2=0,a3=0,a4=0,a5=0,a6=0,a7=0,a8=0;
    b1=0,b2=0,b3=0,b4=0,b5=0,b6=0,b7=0,b8=0;
    int n;
    if(per==3){
        per=1;
        printf("\n");
    }
    printf("Person %d : ",per);
    scanf("%d",&n);
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(box[i][j]==n && per==1){
                box[i][j]=1;
            }
            if(box[i][j]==n && per==2){
                box[i][j]=0;
            }
        }
    }
        for(int j=0;j<3;j++){
            if(box[0][j]==1){
                a1++;
            }
            if(box[1][j]==1){
                a2++;
            }
            if(box[2][j]==1){
                a3++;
            }
        }
    for(int i=1;i<4;i++){
            for (int j=1;j<4;j++){
            if(i==j && box[i-1][j-1]==1){
                a4++;
            }
             if(i+j==4 && box[i-1][j-1]==1){
                a8++;
            }
            }
    }
    for(int j=0;j<3;j++){
            if(box[j][0]==1){
                a5++;
            }
            if(box[j][1]==1){
                a6++;
            }
            if(box[j][2]==1){
                a7++;
            }
        }
        for(int j=0;j<3;j++){
            if(box[j][0]==0){
                b1++;
            }
            if(box[j][1]==0){
                b2++;
            }
            if(box[j][2]==0){
                b3++;
            }
        }
        for(int i=1;i<4;i++){
            for (int j=1;j<4;j++){
            if(i==j && box[i-1][j-1]==0){
                b4++;
            }
             if(i+j==4 && box[i-1][j-1]==0){
                b8++;
            }
            }
        }
    for(int j=0;j<3;j++){
            if(box[0][j]==0){
                b5++;
            }
            if(box[1][j]==0){
                b6++;
            }
            if(box[2][j]==0){
                b7++;
            }
        }

    if(a1==3 || a2==3 || a3==3 || a4==3 ||a5==3 || a6==3 || a7==3 || a8==3){
        printf("\nperson 1 wins!\n");
        break;
    }
    else if(b1==3 || b2==3 || b3==3 || b4==3 ||b5==3 || b6==3 || b7==3 || b8==3){
        printf("\nperson 2 wins!\n");
        break;
    }
    else{
        if(i==8){
            printf("\nDraw\n");
            break;
        }
    }
    i++;
    per++;
    }
    return 0;
}
