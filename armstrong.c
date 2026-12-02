#include<stdio.h>
#include<math.h>
int main (){

	int n,c=0,x,y,sum=0,rem;
	scanf("%d",&n);
	x=n;
	y=n;
	while(n>0){
		c++;
		n=n/10;}
		while(y>0){
			rem=y%10;
			sum+=pow(rem,c);
			y/=10;
		}
		if(x==sum){
			printf("armstrong");
		}
		else{
			printf("not armstrong");
		}
		return 0;}

