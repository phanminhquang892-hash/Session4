#include<stdio.h>

int main (){
	
	float  number ,money;
		printf ("Nhap chi so cu: ") ;
		scanf ("%f",&number);
		
		printf ("Nhap chi so moi: ");
		scanf ("%f",&number) ;
		
	
	
	if (number >= 0 && number < 50){
		money = number * 10000 ;
		
	} else if (number >= 50 && number < 100){
		money = number * 15000 ;
    } else if (number >= 100 && number < 150){
   	money = number * 20000 ;
	} else if (number >= 150 && number < 200){
		money = number * 25000 ;
	} else {number > 200 ;
		money = number * 30000 ;
	}
		
	printf("So dien tieu thu: %.0f kWh\n", number);
	
    printf("Tien dien phai tra: %.0f VND\n", money);
	return 0 ;
}

