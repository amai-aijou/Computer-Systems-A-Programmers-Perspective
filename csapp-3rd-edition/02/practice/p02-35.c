/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-35.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Thu Dec 24 01:35:10 PM CST 2026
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
int tmult_ok(int x, int y);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	printf("-------------------EXERCISE p02-35-------------------\n\n");
	printf(COLOR_MAGENTA "Q. You can't use subtraction to prove addition overflow, so why can you use division to test multiplication?\n\n");

	printf(COLOR_CYAN    "    p = result of two's-complement multiplication on x and y\n");
	printf(COLOR_CYAN    "    q = result of dividng p by x\n");

	printf(COLOR_MAGENTA "(1) Show that x*y can be written as x*y = p + t2w, where t = 0 unless there is overflow\n");
	printf(COLOR_CYAN    "    Ans.: " COLOR_RESET "5 * 4 = 4 + 1 * 2^4\n");
	printf(COLOR_CYAN    "   Simp.: " COLOR_RESET "it's essentially 4 + (number of times it loops past the width of the string, aka 2^4, or 16)\n");
	printf(COLOR_CYAN    "   Expl.: " COLOR_RESET "U2T(p) = x[w-1]* -2^w + \n\n");

	printf(COLOR_MAGENTA "(2) Show that p = x * q + r, where ||r|| < ||x||\n");
	printf(COLOR_CYAN    "    Ans.: " COLOR_RESET "6 = 2 * 3 + 0\n");
	printf(COLOR_CYAN    "    Ans.: " COLOR_RESET "-7 = 3 * -2 + 1\n");
	printf(COLOR_CYAN    "    Exp.: " COLOR_RESET "r is less than x because it's just the remainder of division.\n\n");

	printf(COLOR_MAGENTA "(3) Prove that q = y if and only if r = t = 0\n");
	printf(COLOR_CYAN    "    Ans.: " COLOR_RESET "6 = 2 * 3 + 0\n");
	printf(COLOR_CYAN    "    Ans.: " COLOR_RESET "-7 = 3 * -2 + 1\n");
	printf(COLOR_CYAN    "    Exp.: " COLOR_RESET "since INT_MIN = INT_MAX + 1, you will be 'off by 1' when negative, creating a remainder\n\n");

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int tmult_ok(int x, int y) {

	int p = x*y;
	// If x is not zero, dividing p by x gives y!
	// Operator precedence: (!x) || ((p/x) == y)
	return !x || p/x == y;
}

/* 4-bit multiplication
 * --------------------
 *
 * X is 0:
 * 0 * 2 = 0
 *
 * !0 || 0 / 0 == 0010
 * 1 || 0 == 0010
 * 1 || 0
 * 1111
 *
 * return TRUE
 *
 * Normal:
 *
 * 2*3 = 6
 *   0010   = x
 *   0011 * = y
 *   ------
 *   0010   = p
 *  0010- +
 *  -------
 *   0110 6
 *
 * (!x) || ((p/x) == y)
 * !0010 || 0110 / 0010 == 0011
 *    0  ||  0011 == 0011
 *    0011
 *
 * return TRUE
 *
 * * * * * * *
 *
 * Overflow into negative twos-complement
 *
 * 2 * 4 = 8
 *   0010
 *   0100 *
 *   ------
 *   0000
 *  0000-  
 * 0010--  
 *  -------
 *   1000
 *
 * (!x) || ((p/x) == y)
 * 0010 || 1000 / 0010 == 0100
 * 0010 || 1100 == 0100
 *   0 || 0
 *
 * return FALSE
 *
 * * * * * * *
 *
 * Full Positive Overflow
 *
 * 2 * 8 = 16
 *
 * !0010 || 0000 / 0010 == 1000
 *   0  || 0000 == 1000
 *   0 || 0
 *
 *  return FALSE
