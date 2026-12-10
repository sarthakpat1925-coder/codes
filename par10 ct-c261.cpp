#include<stdio.h>
int main ()
{
	int roll_no,id,i;
	char name[20];
	printf("/nEnter the name of the student :");
	scanf("%s",&name);
	printf("/nEnter the Roll no :");
	scanf("%d",&roll_no);
	for(i=0;i<10;i++)
	{
		printf("Enter your id :");
		scanf("%d",&id);
	}
	
	return 0;
}
