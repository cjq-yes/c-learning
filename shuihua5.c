#include<stdio.h>
int main(){
int n=0;
scanf("%d",&n);
int first=1;
int i=1;
while( i<n ){
	first*=10;
	i++;
}
printf("first=%d\n",first);
i=first;
while( i<first*10 ){
	int sum=0;
	int t=i;
	do{
	int d=t%10;
	t/=10;
	int p=d;
	int j=1;
	while( j<n ){
		p*=d;
		j++;
	}
	sum+=p;	
	}while( t>0 );
	if( sum==i ){
		printf("%d\n",i);
	}
	i++;
}
return 0;
}
