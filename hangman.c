#include<stdio.h>
#include<string.h>
void func(char a, char Guess[8], int wrong, int tick)
{
    int i;
    char word[100] = "computer";
    tick= 0;

    for(i= 0; i< 8; i++)
    {
        if(a == word[i])
        {
            tick= 1;
            Guess[i]= a;
        }
    }




    for(i= 0; i<8; i++)
    {
        if(Guess[i] == 'z')
        {
            printf(" _ ");
        }

        else if(Guess[i] != 'z')
        {
            printf(" %c ", Guess[i]);
        }
    }

    tick= 0;

    if(wrong > 0)
    {
        printf("\n\n | ");
    }

    if(wrong > 1)
    {
        printf("\n O ");
    }

    if(wrong > 2)
    {

        printf("\n /|\ ");
    }

    if(wrong > 3)
    {

        printf("\n | ");
    }

    if(wrong > 4)
    {

        printf("\n / \ ");
    }

}
int main()
{

    int x,y,i,j, wrong = 0, tick = 0;
    char word [100]= "computer";
    char guess[100];
    char blank[9];
    char input;

    char Guess[8];

    for(int i=0; i<8; i++)
    {
        Guess[i] = 'z';
    }




while(wrong <= 8)
{


    printf("Enter your guessed letter: ");
    scanf(" %c", &input);
    printf("\n");
    tick = 0;


    func(input, Guess, wrong, tick);

    printf("\n");

}








}
