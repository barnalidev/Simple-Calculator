#include<stdio.h>
#include<math.h>
double division(double a, double b);
double modulus(int a, int b);
void print_menu();
int main(){
    int choice;
    double first, second, result;
    while(1){
      print_menu();
      scanf("%d",&choice);
      if(choice==7)
      break;
      if(choice<1 || choice>7){
        fprintf(stderr,"Invalid Menu Choice.\n");
        continue;
      }  
      printf("\nPlease enter the first number: ");
      scanf("%lf",&first);
      printf("\nPlease enter the second number: ");
      scanf("%lf",&second);
    switch(choice){
        case 1: //addition
        result=first+second;
        break;
        case 2: //difference
        result=first-second;
        break;
        case 3: //multiplication
        result=first*second;
        break;
        case 4: //division
        result=division(first,second);
        break;
        case 5: //modulus
        result=modulus((int)first,(int)second);
        break;
        case 6: //power
        result=pow(first,second);
        break;
 }
 if(!isnan(result)){
    printf("\nResult of Operation is %.2f", result);

 }
    };
    return 0;
}
double division(double a, double b){
    if(b==0){
        fprintf(stderr,"Invalid Argument for Division");
        return NAN;
    }else{
        return a/b;
    }
}
double modulus(int a, int b){
    if(b==0){
        fprintf(stderr,"Invalid Argument for madulus");
        return NAN;
    }else{
        return(double)(a%b);
    }
}
void print_menu(){
    printf("\n\n--------------------------------------------");
    printf("\nWelcome to simple calculator\n");
    printf("\nChoose one of the following options: ");
    printf("\n1. Add");
    printf("\n2. Diff");
    printf("\n3. Multi");
    printf("\n4. Division");
    printf("\n5. Modulus");
    printf("\n6. Power");
    printf("\n7. Exit");
    printf("\nNow,enter your choice: ");
    
}