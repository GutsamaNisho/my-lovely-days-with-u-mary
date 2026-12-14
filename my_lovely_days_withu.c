#include<stdio.h>
int i,x,y,a,b,o;
float cons,def_price,total_account;
int main (){
mary:

printf("hello sir to ur {CASH SAVER}\n");


while (x!=1&&x!=2)
{
    printf("to choose {ELECTRIC COUNTER}ENTER:1\nto choose {GAS COUNTER} ENTER:2\n ---->\t");
scanf("%d",&x);
if (x==2){
printf("selected is : gas counter\n");
break;}else if (x==1)
{
    printf("selected is: electric counter\n");
    break;
}

else{
    printf("incorrect enter just {1} or {2}\n");
}
}
printf("thank u sir we hope u can choose ur duration\n");
//is somthing like five times of triales ifelse shut the code bye try next time.
for ( i = 0; i <=4 ; i++)
{
    if (i==4)
    {
        printf("system is down ur triales try nest time\n");
        goto ok;
    }
    
    while (y!=3||y!=7||y!=30)
{
    printf("choose ur duration between[3d-7d-30d],{d~days}\n--->\t");
    scanf("%d",&y);
    if (y==3)
    {
        printf("selected: 3 days\n");
        break;
    }else if (y==7)
    {
        printf("selected: 7 days");
        break;
    }else if (y==30)
    {
        printf("selected : 30 days");
        break;
    }else{
        printf("indefined input try again");
    }   
}
}
switch (x)
{
case 1 :
    printf("we gonna ask some question");
    printf("we need ur heater capacity\n--->\t");
    scanf("%d",&a);
    printf("[we dont have ability to detect ur usual time usage],\n[u can give an approximate value]\n");
    printf("ur usual time usage: \n--->\t");
    scanf("%d",&b);
    printf("price of per kWh in morocco (⊙ _ ⊙ )\nis: 0,90 dh or 1,60 dh ~{1,25 Dh} \n");

   def_price=1.25;
   cons=(a/1000)*b*y;
   total_account=cons*def_price;

    break;

default:
    break;
}
  ok:
  printf("do u want to try agan{Y/N}\n--->\t");
  scanf("%d\n",&o);
  if (o=='y'||o=='Y')
  {printf("ok ✌︎㋡");
    goto mary;
  }else if (o=='n'||o=='N')
    {
        printf("ok (¬`‸´¬) bye bye");
        return 0;
    }else{
        printf("error(×_×)");
        return 0;
    }
    
  



    return 0;
}