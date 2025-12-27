#include  <stdio.h>


int count;
FILE* inputfile;
char ch;


int main(int argc, char* argv[])  {
  
  if (argc > 1) {

    for (count = 1; count < argc; count++) {

      inputfile = fopen(argv[count], "r");
    
      if (inputfile == NULL)  {
     
        perror("Error");
        return 1;
      }
    
    
      while ((ch = fgetc(inputfile)) != EOF)  {
        printf("%c", ch);
      }


      fclose(inputfile);

    }
  } else  {
    puts("No input files specified.");
  }

  return 0;
}
