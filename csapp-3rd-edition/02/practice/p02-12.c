/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-12.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Sat Nov 28 07:10:35 PM CST 2026
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
    "Practice Problem 2.12"
    Create C expressions for variable x using the following values. Your code should work for
    8-bit and above systems, meaning 0x21 for 8-bit and 0x00000021 for 32-bit

    Note: for reference, the result of evaluating x = 0x87654321 with w=32 is shown.

    A. Least significant byte of x, with all other bits set to 0. [0x00000021]

    B. All but the least significant byte of x complemented, with the least significant byte
       unchanged [0x789ABC21]

    C. The least significant byte set to all 1s, all other bytes of x unchanged. [0x876543FF]

  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
                                                                
/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                      ❤︎︎࣪    G L O B A L    ❤︎︎࣪     
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

#include <stdio.h>

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                  ❤︎︎࣪    P R O T O T Y P E S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	// x = 0x87654321
	int x = 0x87654321;

    printf("\n---------------Practice Problem 2.12---------------\n");
    printf("Create C expressions for variable x using the following values. Your code should work for\n");
    printf("8-bit and above systems, meaning 0x21 for 8-bit and 0x00000021 for 32-bit\n");

    printf("  Note: for reference, the result of evaluating x = 0x87654321 with w=32 is shown.\n\n");

	printf("    x: 0x%X\n\n", x);

	// A. x & 0xFF
    printf("(a) Least significant byte of x, with all other bits set to 0. [0x00000021]\n");
	printf("  Answer: x & 0xFF\n");
	printf("  Output: 0x%X\n\n", (x & 0xFF));

	// B. x ^ (~0 << 2)
    printf("(b) All but the least significant byte of x complemented, with the least significant byte unchanged [0x789ABC21]\n");
	printf("  Answer: x ^ (~0 << 8)\n");
	printf("  Output: 0x%X\n\n", (x ^ (~0 << 8)));

    printf("(c) The least significant byte set to all 1s, all other bytes of x unchanged. [0x876543FF]\n");
	printf("  Answer: x | 0xFF\n");
    printf("  Output: 0x%X\n\n", (x | 0xFF ));

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

