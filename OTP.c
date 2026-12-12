
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void password_reset()
{
    printf("Enter phone number:\n");
    int phone_number;
    int user_OTP;
    int new_password;
    scanf("%d", &phone_number);
    int OTP;
    OTP = rand() % 9000 + 1000;
    printf("OTP has been sent to the phone number\n");
    printf("Generated OTP: %d\n", OTP);
    printf("Enter the OTP\n");
    scanf("%d", &user_OTP);
    if(user_OTP == OTP)
    {
        printf("Enter new password:\n");
        scanf("%d", &new_password);

        printf("Password reset successfully\n");
        return;
    }
    else
    {
        printf("Wrong OTP. Try again.\n");
        password_reset();
        
        }
}

int main()
{
    password_reset();
    return 0;
}
