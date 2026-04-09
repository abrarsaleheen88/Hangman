#include <stdio.h>

int main() {

char word [] = "computer";
char guess[10];
char usedletter[26];
char input;
int i,j,k,x,y;
int found;
int life =8;
int alreadyused ;
int usedCount  = 0;
for(i =0;i<8;i++)
{
guess[i]='x';
 printf("%c ",guess[i]);

}
while (life >0)
{

found=0;
 printf ("\n Enter your letter \n");
 scanf(" %c",&input);

 for(j=0;j<8;j++)
 { if(word[j]==input)
    {
        alreadyused = 1;
     guess[j] =input;
     found =1;
     }


 }
 alreadyused = 0;

for(i = 0; i < usedCount; i++)
{
    if(input == usedletter[i])
    {
        alreadyused = 1;
        break;
    }
}

if(alreadyused)
{
    printf("Already used! Try again\n");
    continue;
}


usedletter[usedCount++] = input;


  for(j=0;j<8;j++)
 {
  printf("%c",guess[j]);
 }


        if(found ==0)
       {

       printf (" wrong, left life  %d \n",life);
        life--;

        switch(life)
{

case 7:
printf("  O \n ");
break;
case 6:
printf("  O \n ");
printf("/ \\  \n");

break;

case 5:

printf("  O \n ");
printf("/ \\  \n");
printf(" | \n");


break;

case 4:

printf("  O \n ");
printf("/ \\  \n");
printf(" |  \n");
printf("/ \\  \n");
break;

case 3:
printf(" | \n");
printf(" O  \n");
printf("/ \\  \n");
printf(" | \n");
printf("/ \\  \n");
break;
case 2:
printf(" _  \n");
printf(" |  \n");
printf("  O \n ");
printf("/ \\  \n");
printf(" |  \n");
printf("/ \\  \n");
break;
case 1:
printf(" --  \n");
printf(" |  \n");
printf("  O \n ");
printf("/ \\  \n");
printf(" |  \n");
printf("/ \\  \n");

break;
default :
printf(" --  | \n");
printf(" | \n");
printf("  O \n ");
printf("/ \\  \n");
printf(" |  \n");
printf("/ \\  \n");

break;


}

       }




}
   }

