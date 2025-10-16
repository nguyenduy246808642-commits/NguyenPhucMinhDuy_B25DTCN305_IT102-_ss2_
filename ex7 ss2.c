#include<stdio.h>
int main (){
	int number=12345;
	int sum;
	 
	int nb1=number%10; // chu so hang don vi 5 
	int nb2=(number/10)%10; // chu so hang chuc 4 
	int nb3=(number/100)%10; // chu so hang tram 3
	int nb4=(number/1000)%10; // chu so hang nghin 2
	int nb5=(number/10000)%10; // chu so hang truc nghin 1 
	sum = nb1+nb2+nb3+nb4+nb5 ;
	printf("tong cac chu so la  %d",sum);
	return 0; 
} 

