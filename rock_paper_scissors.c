#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int rn(int a){
    srand(time(NULL));
    return rand()%a;

}
int main(){
    int cp=0;
    int pp=0;
    int n=3;
    int cmp,k;
    char str[90];
    printf("enter the name of the player:");
    scanf("%s",str);
    for(int i=0;i<n;i++){
        printf("RULES FOR THE GAME ARE AS FOLLOWS: \n");
        printf("press 0: ROCK \n");
        printf("press 1: PAPER \n");
        printf("press 2: SCISSORS \n");
        printf("\n");
        printf("\n");
        cmp=rn(3);
        printf("%s's TURN: \n",str);
        scanf("%d",&k);
        if(cmp==k){
            if(cmp==0){
                printf("you both chose ROCK \n");
                printf("GAME TIE \n");
                printf("\n");
                cp=cp+0;
                pp=pp+0;
                printf("%s's point: %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");

            }
            else if(cmp==1){
                printf("you both chose PAPER \n");
                printf("GAME TIE \n");
                printf("\n");
                cp=cp+0;
                pp=pp+0;
                printf("%s's point: %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");

            }
            else{
                printf("you both chose SCISSORS \n");
                printf("GAME TIE \n");
                printf("\n");
                cp=cp+0;
                pp=pp+0;
                printf("%s's point: %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");
            }
        continue;
        }
        else if(k==0){
            if(cmp==1){
                printf("you chose ROCK \n");
                printf("computer chose PAPER \n");
                printf("\n");
                printf("COMPUTER WON");
                printf("\n");
                cp=cp+1;
                pp=pp+0;
                printf("%s's point : %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");
                continue;
            }
            else if(cmp==2){
                printf("computer chose SCISSORS \n");
                printf("you chose ROCK \n");
                printf("\n");
                printf("PLAYER WON \n");
                printf("\n");
                cp=cp+0;
                pp=pp+1;
                printf("%s's point : %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");
                continue;
            }
        }
        else if(k==1){
            if(cmp==0){
                printf("computer chose ROCK \n");
                printf("you chose PAPER \n");
                printf("\n");
                printf("PLAYER WON \n");
                printf("\n");
                cp=cp+0;
                pp=pp+1;
                printf("%s's point : %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");
                continue;
            }
            else if(cmp==2){
                printf("computer chose SCISSORS \n");
                printf("you chose PAPER \n");
                printf("\n");
                printf("COMPUTER WON");
                printf("\n");
                cp=cp+1;
                pp=pp+0;
                printf("%s's point : %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");
                continue;
            
            }
        }
        else if(k==2){
            if(cmp==0){
                printf("computer chose ROCK \n");
                printf("you chose SCISSORS \n");
                printf("\n");
                printf("COMPUTER WON \n");
                printf("\n");
                cp=cp+1;
                pp=pp+0;
                printf("%s's point : %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");
                continue;
            
            }
            else if(cmp==1){
                printf("computer chose PAPER \n");
                printf("you chose SCISSORS \n");
                printf("\n");
                printf("PLAYER WON \n");
                printf("\n");
                cp=cp+0;
                pp=pp+1;
                printf("%s's point : %d \n",str,pp);
                printf("computer's point : %d \n",cp);
                printf("\n");
                continue;
            }

        }
    }
    if(cp>pp){
        printf("GAME ENDS \n");
        printf("\n");
        printf("COMPUTER WON \n");
        printf("YOU LOSE \n");
        printf("\n");
        printf("FINAL POINTS ARE: \n");
        printf("%d: computer \n",cp);
        printf("%d: %s \n",pp,str);
        printf("\n");
    }
    else if(pp>cp){
        printf("GAME ENDS \n");
        printf("\n");
        printf("YOU WON \n");
        printf("COMPUTER LOSE \n");
        printf("\n");
        printf("FINAL POINTS ARE : \n");
        printf("%d: computer \n",cp);
        printf("%d : %s \n",pp,str);
        printf("\n");
    }
    else{
        printf("GAME ENDS \n");
        printf("\n");
        printf("TIE");
        printf("\n");
        printf("FINAL POINTS ARE : \n");
        printf("%d: computer \n",cp);
        printf("%d : %s \n",pp,str);
        printf("\n");
        
    }
    return 0;
}