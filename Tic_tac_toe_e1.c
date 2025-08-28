// Author: Indrajit Paul
#include<stdio.h>
#include<stdlib.h>
char room[10]={'0','1','2','3','4','5','6','7','8','9'};
int choice,player;

void display_board()
{
    printf("\n\n\t\t    Tic Tac Toe\n\n");
    printf("\n\n\tPlayer 1(X) ━━━━━━━━━━ Player 2(O)\n\n\n");
    printf("                  │           │                 \n");
    printf("              %c   │     %c     │   %c                 \n",room[1],room[2],room[3]);
    printf("                  │           │                 \n");
    printf("          ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n");
    printf("                  │           │                 \n");
    printf("              %c   │     %c     │   %c                 \n",room[4],room[5],room[6]);
    printf("                  │           │                 \n");
    printf("          ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n");
    printf("                  │           │                 \n");
    printf("              %c   │     %c     │   %c                 \n",room[7],room[8],room[9]);
    printf("                  │           │                 \n\n");
    printf("By Paul Indit\n\n");

}
void markboard(char mark)
{
        if(choice==1 && room[1]=='1')
        room[1]=mark;
        else if(choice==2 && room[2]=='2')
        room[2]=mark;
        else if(choice==3 && room[3]=='3')
        room[3]=mark;
        else if(choice==4 && room[4]=='4')
        room[4]=mark;
        else if(choice==5 && room[5]=='5')
        room[5]=mark;
        else if(choice==6 && room[6]=='6')
        room[6]=mark;
        else if(choice==7 && room[7]=='7')
        room[7]=mark;
        else if(choice==8 && room[8]=='8')
        room[8]=mark;
        else if(choice==9 && room[9]=='9')
        room[9]=mark;
        else
        {
            printf("Invalid Move!! Try Again");
            player--;
            getchar();

        }


}
int checkforwin()
{
    if(room[1]==room[2]&&room[2]==room[3])
    return 1;
        else if(room[4]==room[5]&&room[5]==room[6])
    return 1;
        else if(room[7]==room[8]&&room[8]==room[9])
    return 1;
        else if(room[1]==room[4]&&room[4]==room[7])
    return 1;
        else if(room[2]==room[5]&&room[5]==room[8])
    return 1;
        else if(room[3]==room[6]&&room[6]==room[9])
    return 1;
        else if(room[1]==room[5]&&room[5]==room[9])
    return 1;
        else if(room[3]==room[5]&&room[5]==room[7])
    return 1;
        else if(room[1]!='1' && room[2]!='2' && room[3]!='3' && room[4]!='4' && room[5]!='5' && room[6]!='6' && room[7]!='7' && room[8]!='8' && room[9]!='9')
    return 0;
        else
            return -1;

}



int main()
{
    int gamestatus;
    char mark;
    player=1;
    do
    {
        system("clear");
        display_board();
        player=(player%2)?1:2;
        printf("Player %d turn: ",player);
        scanf("%d",&choice);
        mark=(player==1)?'X':'O';
        markboard(mark);
        gamestatus=checkforwin();
        player++;

    }while(gamestatus==-1);
    if(gamestatus==1)
        printf("Player %d have won!! Congratulation",--player);
    else
        printf("Game Draw!!");

return 0;
}