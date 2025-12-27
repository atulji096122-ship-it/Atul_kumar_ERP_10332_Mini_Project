#include <stdio.h>
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);

    int temp=num;
    int count=0;
    while (temp!=0)
    {
        int rem;
        rem=temp%10;
        count++;
        temp=temp/10;
    }
    if(count==3){
    int original_num=num;
        int sum=0;
        while (num!=0)
        {
            int rem=num%10;
            num=num/10;
            
            int power=1;
            for(int i=1 ; i<=count ; i++ ){
                power=power*rem;
            }
            sum=sum+power;
        }

        if(sum==original_num){
            printf("Number is armstrong number.");
        }else{
            printf("Number is not armstrong number.");
        }
    }
    else{
        printf("enter three digit number.");
    } 
    return 0 ;
    
}


// output for valid input:-
// Enter a number: 153
// Number is armstrong number.
// PS C:\Users\DELL\OneDrive\Desktop\C_language_Project> 

//output for Invalid input:-
// Enter a number: 145
// Number is not armstrong number.
// PS C:\Users\DELL\OneDrive\Desktop\C_language_Project> 

//output for Invalid input:-(when digit!==3)
// Enter a number: 14
// enter three digit number.
// PS C:\Users\DELL\OneDrive\Desktop\C_language_Project> 



