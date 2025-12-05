#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

int main(){


  int currentPos = 50;

  int solution = 0;

  char *filename = "src/input.txt";
  FILE *fp = fopen(filename, "r");

  if(fp == NULL){
    printf("Can't Open File");
    return -1;
  }

  char p;
  int num = 0;
  int positive = 0;
  while((p = fgetc(fp)) != EOF){
    
    if(p == 'R'){
      positive = 1;
      num = 0;
    }
    if(p == 'L'){
      positive = -1;
      num = 0;
    }
    if(isdigit(p)){
      num = (num * 10) + (p - '0');
    }
    if(p == '\n'){


      num = abs(num % 100);
      
      currentPos+= (num * positive);
      
      if(currentPos > 99){
	currentPos -= 100;
      }
      if(currentPos < 0){
	currentPos += 100;
      }
     
      
      printf("CurrentPos: %d\n", currentPos);
      if(currentPos == 0){
	solution++;
      }
      num = 0;
      positive = 0;

      
    }
    
  }

  
  printf("The solution is %d", solution);



  return 0;
}
