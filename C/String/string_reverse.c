///////////////////////////////////////////////////////////////////////////////////////////
//
//  String Reverse using Pointers
//
//  Approach : Two pointer technique
//             - start pointer at beginning
//             - end pointer at last character
//             - swap characters and move pointers inward
//
//  Input  : "Hello"
//  Output : "olleH"
//
///////////////////////////////////////////////////////////////////////////////////////////



#include<stdio.h>

void strrevX(char *str)
{
  char *start = NULL;
  char *end = NULL;
  char temp = '\0';

  start = str;

  while(*str != '\0')
  {
    str++;
  }

  str--;
  end = str;
  

  while(start < end)
  {
    temp = *start;
    *start = *end;
    *end = temp;

    start++;
    end--;
  }
}

int main()
{
  char Arr[50] = {'\0'};

  printf("Enter String : \n");
  scanf("%[^'\n']s",Arr);


  strrevX(Arr);  
  printf("Updated string : %s\n",Arr);

  return 0;
}