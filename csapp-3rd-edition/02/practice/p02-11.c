/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                 ❤︎︎࣪    I N F O R M A T I O N    ❤︎︎࣪    				 
   ❤︎︎࣪ Name: p02-11.c
   ❤︎︎࣪ Purpose: 
   ❤︎︎࣪ Author: amai-aijou
   ❤︎︎࣪ Date: Sat Nov 28 04:58:58 PM CST 2026
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
                                                                
/* ┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
     "Practice Problem x.x"
     Using inplace_swap from 2.10 (added below for convenience),
     we write a function to reverse array elements:
 
     void inplace_swap(int *x, int *y) {
         *y = *x ^ *y;  // Step 1
         *x = *x ^ *y;  // Step 2
         *y = *x ^ *y;  // Step 3
     }
 
     void reverse_array(int a[], int cnt) {
         int first, last;
         for (first = 0; last = cnt-1;
              first <= last;
              first++,last--)
              inplace_swap(&a[first], &a[last]);
     }
 
     Running this on array a = {1,2,3,4}, it works as expected.
     However, a = {1,2,3,4,5} returns a = {5,4,0,2,1}.
     This occurs for every array with an odd number of members
 
     A. For an array with cnt = 2k + 1, what are the values of 
        "first" and "last" during the final iteration?
 
     B. Why does inplace_swap() set the array element to 0?
 
     C. Modify the code to prevent this problem!

   ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                      ❤︎︎࣪    G L O B A L    ❤︎︎࣪     
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/

#include <stdio.h>

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                  ❤︎︎࣪    P R O T O T Y P E S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
void inplace_swap(int *x, int *y);
void reverse_array(int a[], int cnt);
void print_array(int a[], int n);

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                ❤︎︎    M A I N  F U N C T I O N    ❤︎︎                
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
int main(void) {

	int even[6] = {1,2,3,4,5,6};
	int odd[7] = {1,2,3,4,5,6,7};

	printf("Array #1 - Even\n");
	printf("\nprinting array:\n");
	print_array(even,6);

	reverse_array(even,6);
	printf("\nprinting array - reverse:\n");
	print_array(even,6);
	printf("\n");

	printf("---------------------\n\n");

	printf("Array #2 - Odd\n");
	printf("\nprinting array:\n");
	print_array(odd,7);
	reverse_array(odd,7);
	printf("\nprinting array - reverse:\n");
	print_array(odd,7);
	printf("\n");

	return 0;
}

/*┏━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┓
                   ❤︎︎࣪    F U N C T I O N S    ❤︎︎࣪    
  ┗━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━┛*/
void inplace_swap(int *x, int *y) {
	*y = *x ^ *y;  // Step 1
	*x = *x ^ *y;  // Step 2
	*y = *x ^ *y;  // Step 3
}

void reverse_array(int a[], int cnt) {
	int first, last;
	for (first = 0, last = cnt-1; first < last; first++,last--) {
		printf("Debug - first: %d | last: %d\n", first, last);
		inplace_swap(&a[first], &a[last]);
	}
 }

void print_array(int a[], int n) {

	int i = 0;

	for (i = 0; i < n; i++) {
		printf("%d ", a[i]);
	}
	printf("\n");
}
