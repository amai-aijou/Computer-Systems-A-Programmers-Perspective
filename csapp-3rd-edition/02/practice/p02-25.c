/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-25.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Sat Dec 12 02:11:43 PM CST 2026
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
                                                                
/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                      ❤︎︎࣪    G L O B A L    ❤︎︎࣪     
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

#include <stdio.h>

#define COLOR_RED "\033[1;31m"
#define COLOR_GREEN "\033[1;32m"
#define COLOR_YELLOW "\033[1;33m"
#define COLOR_MAGENTA "\033[1;35m"
#define COLOR_CYAN "\033[1;36m"
#define COLOR_RESET "\033[1;0m"

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                  ❤︎︎࣪    P R O T O T Y P E S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
float sum_elements_buggy(float a[], unsigned length);
float sum_elements(float a[], int length);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	unsigned len = 5;
	float a[5] = {5.0, 4.8, 3.6, 2.4, 1.2};
	int test = 0U - 1;

	printf("-------------------EXERCISE p02-25-------------------\n\n");
	printf(COLOR_MAGENTA "Q. This code should return 0.0 when run with zero. Why doesn't it (correct the problem!)\n\n");

	printf(COLOR_MAGENTA "(a) buggy code\n");
	printf(COLOR_CYAN    "  Length: " COLOR_RESET "0U - 1 = %X\n\n", test); 

	printf(COLOR_MAGENTA "(b) fixed code\n");
	printf(COLOR_CYAN    "  Output: " COLOR_RESET "%f\n\n", sum_elements(a, 0)); 

	printf(COLOR_MAGENTA "(c) Explanation \n");

	printf(COLOR_CYAN    "    Fix: " COLOR_RESET "Switching 'unsigned length' with 'int length' fixes the code!\n\n");
	printf(COLOR_CYAN    "   Why?: " COLOR_RESET "Adding an unsigned with a signed creates an unsigned. Since -1 is FFFFFFFF, it's read as a very large number.\n\n");

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
// WARNING: This code is riddled with bugs
float sum_elements_buggy(float a[], unsigned length) {

	int i;
	float result = 0;
	int count = 0;

	for (i = 0; i <= length - 1; i++) {
		result += a[i];
	}
	return result;
}

// Fixed!
float sum_elements(float a[], int length) {

	int i;
	float result = 0;

	for (i = 0; i <= length - 1; i++) {
		result += a[i];
	}
	return result;
}

