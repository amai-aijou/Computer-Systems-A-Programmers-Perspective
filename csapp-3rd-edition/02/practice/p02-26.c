/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-26.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Sat Dec 12 03:31:33 PM CST 2026
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
                                                                
/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                      ❤︎︎࣪    G L O B A L    ❤︎︎࣪     
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

#include <stdio.h>
#include <string.h>

#define COLOR_RED "\033[1;31m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_RESET "\033[1;0m"

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                  ❤︎︎࣪    P R O T O T Y P E S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int strlonger_buggy(char *s, char *t);
int strlonger(char *s, char *t);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	char *str1 = "111";
	char *str2 = "3222";

	printf("-------------------EXERCISE p02-26-------------------\n\n");
	printf(COLOR_MAGENTA "Q. In what situations will this produce the incorrect result?\n\n");

	printf(COLOR_CYAN    "    size_t strlen(const char *s);\n\n");

	printf(COLOR_MAGENTA "(a) In what situations will this produce an incorrect result?\n");
	printf(COLOR_CYAN    "   Guess: " COLOR_RESET "Any time the first string is smaller, as it creates a negative number (thus producing FFFFFFFF insteaad of -1)\n");
	printf(COLOR_CYAN    "  Output:\n\n" COLOR_RESET); 
	printf(COLOR_RESET   "str1,str2: %d\n", strlonger_buggy(str1,str2));
	printf(COLOR_RESET   "str2,str1: %d\n\n", strlonger_buggy(str2,str1));

	printf(COLOR_MAGENTA "(b) How do incorrect results come about?\n");
	printf(COLOR_CYAN    "   Guess: " COLOR_RESET "...\n");
	printf(COLOR_CYAN    "  Output: \n\n" COLOR_RESET); 

	printf(COLOR_MAGENTA "(c) Fix the code!\n");
	printf(COLOR_CYAN    "   Guess: " COLOR_RESET "...\n");
	printf(COLOR_CYAN    "  Output: \n\n" COLOR_RESET); 
	printf(COLOR_RESET   "str1,str2: %d\n", strlonger(str1,str2));
	printf(COLOR_RESET   "str2,str1: %d\n\n", strlonger(str2,str1));

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
// WARNING: riddled with bugs
int strlonger_buggy(char *s, char *t) {
	printf(COLOR_YELLOW "DEBUG - (s - t): %d\n", (strlen(s) - strlen(t)));
	return strlen(s) - strlen(t) >  0;
}

// fixed!
int strlonger(char *s, char *t) {
	printf(COLOR_YELLOW "DEBUG - (s - t): %d\n", (strlen(s) - strlen(t)));
	return ((int)(strlen(s) - strlen(t))) > 0;
}
