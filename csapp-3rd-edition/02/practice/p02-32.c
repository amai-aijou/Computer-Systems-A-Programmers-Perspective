/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-32.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Wed Dec 16 03:03:10 PM CST 2026
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
                                                                
/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                      ❤︎︎࣪    G L O B A L    ❤︎︎࣪     
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

#include <stdio.h>
#include <limits.h>

#define COLOR_RED "\033[1;31m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_RESET "\033[1;0m"

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                  ❤︎︎࣪    P R O T O T Y P E S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int tadd_ok(int x, int y);
int tsub_ok_buggy(int x, int y);
int tsub_ok(int x, int y);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	printf("-------------------EXERCISE p02-32-------------------\n\n");
	printf(COLOR_MAGENTA "Q. Write this function! Should return 1 if can be added without overflow.\n\n");

	printf(COLOR_CYAN    "    int tadd_ok(int x, int y);\n\n");

	printf(COLOR_MAGENTA "(a) Normal\n");
	printf(COLOR_CYAN    "     Add: " COLOR_RESET "5 + 1\n");
	printf(COLOR_CYAN    "  Output: " COLOR_RESET "%d\n\n", tadd_ok(5,1)); 

	printf(COLOR_CYAN    "Subtract: " COLOR_RESET "30 - 35\n");
	printf(COLOR_CYAN    "  Output: " COLOR_RESET "%d\n\n", tsub_ok_buggy(6,5)); 

	printf(COLOR_MAGENTA "(b) Incorrect Values\n");
	printf(COLOR_CYAN    "     Add: " COLOR_RESET "INT_MAX + 6\n");
	printf(COLOR_CYAN    "  Output: " COLOR_RESET "%d\n\n", tadd_ok(INT_MAX,6)); 

	printf(COLOR_CYAN    "Subtract: " COLOR_RESET "INT_MAX - 6\n");
	printf(COLOR_CYAN    "  Output: " COLOR_RESET "%d\n\n", tsub_ok_buggy(UINT_MAX,6)); 

	printf(COLOR_CYAN    "    Ans.: " COLOR_RESET "\n\n");


	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int tadd_ok(int x, int y) {

	if (((x + y) < x) || ((x + y) < y)) {
		return 0;
	}

	return 1;
}

int tsub_ok_buggy(int x, int y) {

	return tadd_ok(x, -y);
}

int tsub_ok(int x, int y) {

}
