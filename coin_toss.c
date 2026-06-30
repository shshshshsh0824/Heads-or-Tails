#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    char name[50];
    srand(time(NULL));
    printf("Who are you?\n> ");
    scanf("%49s", name);

    printf("Hello, %s!\n\n", name);
    printf("Tossing a coin \n");
    int HeadsCount=0,TailsCount=0;
    for(int i=1;i<=3;i++){
    int coin=rand()%2;
    if(coin==0){
        printf("Round %d: Heads\n", i);
        HeadsCount++;
    }
    else
    {
        printf("Round %d: Tails\n", i);
        TailsCount++;
    }
}
printf("Heads: %d, Tails: %d\n",HeadsCount, TailsCount);
if (HeadsCount > TailsCount)
{
    printf("%s won!\n", name);
}
else if (TailsCount > HeadsCount)
{
    printf("%s lost!\n", name);
}
}