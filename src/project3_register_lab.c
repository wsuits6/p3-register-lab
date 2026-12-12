// P3 REGISTER LAB - x86-64 Register Investigation
// Objective: See how C operations translate to assembly and which registers are used

// Include stdio.h for any printf debugging if needed
#include <stdio.h>

// ============================================================
// FUNCTION 1: op_add
// Purpose: Add two integers and return the result
// Parameters: int a, int b
// Return: int (the sum of a + b)
// Investigation: Check which registers hold a and b (EDI, ESI)
//                Check which register holds the return value (EAX)
// ============================================================

// Declare the function that takes two ints and returns their sum

int op_add(int a, int b) {
    return a + b;
}

// ============================================================
// FUNCTION 2: op_sub
// Purpose: Subtract two integers and return the result
// Parameters: int a, int b
// Return: int (a - b)
// Investigation: Check the SUB instruction and which registers are used
// ============================================================

// Declare the function that takes two ints and returns a minus b
int op_sub(int a, int b) {
    return a - b;
}

// ============================================================
// FUNCTION 3: op_compare
// Purpose: Compare two integers for equality
// Parameters: int a, int b
// Return: int (1 if equal, 0 if not equal)
// Investigation: Look for CMP instruction and SETcc instructions
// ============================================================

// Declare the function that compares two ints
// If a == b, return 1
// If a != b, return 0
int op_compare(int a, int b){
    if (a == b ) {
        return 1;
    } else {
        return 0;
    }
}

// ============================================================
// FUNCTION 4: op_zero
// Purpose: Return zero
// Parameters: none
// Return: int (always 0)
// Investigation: Compile with -O0 and -O2, see if it uses MOV or XOR
// ============================================================

// Declare the function that takes no parameters and returns 0
int op_zero() {
    return 0;
}

// ============================================================
// FUNCTION 5: op_pointer_arith
// Purpose: Perform pointer arithmetic (array indexing)
// Parameters: int *p (pointer to array), int i (index)
// Return: int * (pointer to the element at index i)
// Investigation: Look for LEA instruction or multiplication by 4
// ============================================================

// Declare the function that takes a pointer and an index
// Return a pointer to the element at p[i]
// This is the same as: return p + i;

int  *op_pointer_arith(int  *p, int i) {
    return p + i;
}

// ============================================================
// FUNCTION 6: main
// Purpose: Call all the above functions and accumulate results
// Return: int (the final accumulator value)
// ============================================================

// Declare main function
int main() {

    // Declare an array of 4 integers: {10, 20, 30, 40}
    int arr[] = {10,20,30,40};
    
    
    // Declare an accumulator variable initialized to 0
    int accumulator = 0;

    
    // Call op_add with two numbers (e.g., 5 and 7) and add result to accumulator
    accumulator += op_add(5 , 7);

    
    // Call op_sub with two numbers (e.g., 15 and 8) and add result to accumulator
    accumulator += op_sub(15,8);
    
    
    // Call op_compare with two EQUAL numbers (e.g., 10 and 10) and add result to accumulator
    accumulator += op_compare(10, 10);

    
    // Call op_zero and add result to accumulator
    accumulator += op_zero();
    
    // Call op_pointer_arith with the array and an index (e.g., 2 for the third element)
    // Dereference the returned pointer and add the value to accumulator
    
    
    // Return the accumulator value
    
}
// ============================================================
// COMPILATION INSTRUCTIONS:
// Compile with O0: gcc -g -O0 -o register_lab_O0 project3_register_lab.c
// Compile with O2: gcc -g -O2 -o register_lab_O2 project3_register_lab.c
//
// DISASSEMBLY INSTRUCTIONS:
// objdump -d -M intel register_lab_O0 > disassembly_O0.txt
// objdump -d -M intel register_lab_O2 > disassembly_O2.txt
//
// INVESTIGATION:
// Look at each function in the disassembly
// Answer: Which registers hold the arguments?
//         Which instruction does the operation?
//         Which register holds the return value?
//         How does O0 differ from O2?
// ============================================================
