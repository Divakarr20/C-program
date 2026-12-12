#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void password_reset(){
printf("Enter phone number\n:");
int phone_number;
int user_OTP;
{
scanf("%d",&phone_number);
int OTP;
OTP = rand() % 9000 + 1000;
{
    printf("OTP has sent to the phone number\n");
    printf("Enter the OTP\n");
    scanf("%d",&user_pass);
}
if(user_OTP == OTP){
    printf("Enter new password\n:");
    scanf("%d",&new password);
    printf("password reset successfully\n");
    return;
}else{
    printf("wrong OTP");
}
}
}
