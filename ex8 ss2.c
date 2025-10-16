#include<stdio.h>
int main(){
	int number=12345 , result;
	 
	int nb1=number%10; //5  
	int nb2= (number/10)%10; // 4 
	int nb3= (number/100)%10; // 3
	int nb4= (number/1000)%10;//2
	int nb5= (number/10000); // 1
	 result=nb1*10000+ nb2*1000+nb3*100+nb2*10+nb5;
	 printf ("ket qua la %d",result);
	 return 0; 
}
