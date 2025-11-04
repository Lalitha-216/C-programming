#include<stdio.h>

int main()
{
int p,c,b,m,cs, marks;
double percentage;
scanf("%d%d%d%d%d",&p, &c,&b,&m,&cs);
marks=(p+c+b+m+cs);
percentage=marks/5.0;
if (percentage>=0.90)
{
printf("Grade A");
}
else if (percentage>=0.80)
{ printf("Grade B");
}
else if (percentage>=0.70)
{
printf("Grade C");
}
else if(percentage>=0.60)
{ printf("Grade D");
}
else if(percentage>=0.40)
{
printf("Grade E");
}
else if(percentage<0.40)
{
printf("Grade F");
}
return 0;
}
