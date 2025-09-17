#include <stdio.h>

int main()
{
  
   int i, j, value =0, palindrome=1;
   
   char str[100];

   printf("enter any string :");
   scanf("%s", str);

 for ( i = 0; str[i] !='\0'; i++)
 {
     value++;
 }
 
for ( i = 0; j = value - 1 <j; i++ , j--)
{
   if (str[i] != str[j])
   {
     palindrome = 0;
     break;
   }
   
}

if (palindrome)
{
   printf("The give string is a palindrome\n");
}
else{
      printf("The give string is  not a palindrome\n");

}

    return 0; 
}