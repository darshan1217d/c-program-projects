#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void pass_reset(){
    printf("enter ph_no:");
    int ph_no, otp, user_otp ;
    scanf("%d",&ph_no);
    srand(time(0));
    otp = 1000 + rand() % 9000 ;
    printf("%d",otp);

    printf("OTP has sent to your ph_no\n");
    printf("your OTP is:%d\n",otp);
    printf("enter OTP:");
    scanf("%d",&user_otp);
   
    if(otp == user_otp)
    {
        printf("OTP verified successfully!\n");
        printf("Password Reset Successful.\n");
    }

    else 
    {
        printf("invalid otp");
        }
}
int main()
{
    pass_reset();
}