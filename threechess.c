#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
#define MAX 100
//以下部分是声明函数
void menu();
void game();
void init_board(char board[3][3]);
void display_board(char board[3][3]);
void player_move(char board[3][3],char player);
void computer_move(char board[3][3]);
void check_win(char board[3][3]);

void menu()
{
    printf("========三子棋游戏========\n");
    printf("1.开始游戏\n");
    printf("2.退出游戏\n");
    printf("=========================\n");
}
void game()
{
    char board[3][3];
    init_board(board);
    while(1){
        display_board(board);

    player_move(board,'X');
    display_board(board);

    computer_move(board);
    display_board(board);
    check_win(board);
    display_board(board);
    }
}
//初始化棋盘
void init_board(char board[3][3])
{
    int i,j;
    for(i=0;i<3;i++)  //外循环
    {
        for(j=0;j<3;j++) //内循环
        {
            board[i][j]=' ';
        }
    }
}
//展示棋盘
void display_board(char board[3][3])
{
    int i,j;
    for(i=0;i<3;i++) //外循环
    {
        for(j=0;j<3;j++) //内循环
        {
            printf(" %c ",board[i][j]);
            if(j<2)
            {
                printf("|");
            }
        }
        printf("\n");
        if(i<2)
        {
            printf("---|---|---\n");
        }
    }
}
//玩家开始下棋
void player_move(char board[3][3],char player)
{
    int row,col;
   printf("请输入行号(0-2)：");
   scanf("%d",&row);
   printf("请输入列号(0-2):");
   scanf("%d",&col);
   board[row][col]='X'; //将玩家的棋子放在指定的位置上
   if(row>=0 && row<3 && col>=0 && col<3)
   {
    if(board[row][col]==' ')
    {
        board[row][col]='X';
    }
    else
    {
        printf("该位置已有棋子，请重新输入！\n");
    }
   } 
   else
   {
    printf("输入错误，请重新输入！\n");
   }
}
//电脑下棋
void computer_move(char board[3][3])
{
    int row,col;
    while(1)
    {
        row=rand()%3; //生成0-2之间的随机数
        col=rand()%3;
        if(board[row][col]==' ')
        {
            board[row][col]='0';
            break;
        }
        else
        {
            continue; //跳出当前循环，继续下一次循环
        }
    }
}
//判断输赢
void check_win(char board[3][3])
{
    int i;
    //横向判断
    for(i=0;i<3;i++)
    {
        if(board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] !=' ')
        {
            printf("%c赢了\n",board[i][0]);
            return;
        }
    }
    //列向判断
    for(i=0;i<3;i++)
    {
        if(board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[0][i] !=' ')
        {
            printf("%c赢了\n",board[0][i]);
            return;
        }
    }
    //对角线判断1
    if(board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] ==' ')
    {
        printf("%c赢了\n",board[0][0]);
        return;
    }
    //对角线判断2
    if(board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] ==' ')
    {
        printf("%c赢了\n",board[0][2]);
        return;
    }
    //平局判断
    int j;
    int flag=0;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(board[i][j] ==' ')
            {
                flag=1;
            }
        }
    }
    if(flag == 0)
    {
        printf("平局!\n");
    }
}

int main()
{
    int choice;
    while(1)
    {
        menu();
        printf("请输入你的选择:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                game();
                break;
            case 2:
                printf("退出游戏，感谢你的参与！\n");
                exit(0); //退出程序，立即结束整个程序，正常退出
            default:
                printf("无效的选择，请重新输入!\n");
        }
    }
}