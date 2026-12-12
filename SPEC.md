# P3 REGISTER LAB — IMPLEMENTATION SPECIFICATION

## OBJECTIVE
Investigate how ordinary C operations are translated into x86-64 assembly instructions and how function arguments, return values and pointers use CPU registers.

**IMPORTANT:** This project is an experiment in compiler output. Do not implement a simulated CPU or artificial register manager.

---

## 01. HEADER REQUIREMENTS

Determine whether this experiment requires standard headers.

Consider:
- `stdio.h` if displaying program results.
- `stdint.h` if fixed-width integer types are required.
- `stddef.h` if size_t or related definitions are required.

Do not add unnecessary headers.

---

## 02. INTEGER ADDITION

Implement the function:

```
Function name: op_add
Return type: int
Parameter 1: int a
Parameter 2: int b
```

**Required behaviour:**
- Receive two integer operands.
- Perform integer addition.
- Return the resulting integer.

**ASSEMBLY INVESTIGATION:**
- Identify the registers containing both arguments.
- Identify the instruction performing addition.
- Identify the register containing the return value.
- Investigate the expected use of EDI, ESI and EAX under the System V AMD64 calling convention.

---

## 03. INTEGER SUBTRACTION

Implement:

```
Function name: op_sub
Return type: int
Parameter 1: int a
Parameter 2: int b
```

**Required behaviour:**
- Receive two integer operands.
- Subtract the second operand from the first.
- Return the result.

**ASSEMBLY INVESTIGATION:**
- Identify the subtraction instruction.
- Identify its source and destination operands.
- Record the registers used.

---

## 04. INTEGER COMPARISON

Implement:

```
Function name: op_compare
Return type: int
Parameter 1: int a
Parameter 2: int b
```

**Required behaviour:**
- Compare both integer operands for equality.
- Return integer 1 when equal.
- Return integer 0 when not equal.

**ASSEMBLY INVESTIGATION:**
- Identify the CMP instruction.
- Investigate conditional instructions.
- Investigate SETcc instructions.
- Explain how a comparison result becomes an integer.

---

## 05. ZERO RETURN EXPERIMENT

Implement:

```
Function name: op_zero
Return type: int
Parameters: none
```

**Required behaviour:**
- Return the integer value zero.

**ASSEMBLY INVESTIGATION:**
- Compile at optimization level O0.
- Compile at optimization level O2.
- Inspect the generated instructions.
- Compare MOV and XOR implementations if generated.
- Explain why different optimization levels produce different machine instructions.

---

## 06. POINTER ARITHMETIC EXPERIMENT

Implement:

```
Function name: op_pointer_arith
Return type: int *
Parameter 1: int *p
Parameter 2: int i
```

**Required behaviour:**
- Receive a pointer to an integer.
- Receive an integer index.
- Calculate the address of the element located at that index.
- Return the resulting pointer.

**C LANGUAGE REQUIREMENTS:**
- Understand pointer arithmetic.
- Understand pointer scaling.
- Understand the relationship between sizeof(int) and pointer movement.
- Preserve the correct pointer type.

**ASSEMBLY INVESTIGATION:**
- Identify the multiplication or scaling operation.
- Investigate LEA instructions where applicable.
- Determine how the compiler calculates the new address.

---

## 07. MAIN FUNCTION

Implement:

```
Function name: main
Return type: int
Parameters: none
```

**REQUIRED DATA:**
- Declare an integer array containing four elements: 10, 20, 30 and 40.
- Declare an integer accumulator initialized to zero.

**IMPLEMENTATION SEQUENCE:**
1. Call op_add with two integer arguments.
2. Add its result to the accumulator.
3. Call op_sub with two integer arguments.
4. Add its result to the accumulator.
5. Call op_compare with equal operands.
6. Add its result to the accumulator.
7. Call op_zero.
8. Add its result to the accumulator.
9. Pass the array and an index to op_pointer_arith.
10. Dereference the returned pointer.
11. Add the retrieved integer to the accumulator.
12. Return the accumulator.

---

## 08. COMPILATION AND ANALYSIS

Compile separate O0 and O2 binaries.

**Required compiler options:**
- Debug information enabled.
- O0 optimization for the first binary.
- O2 optimization for the second binary.

Inspect each function independently using objdump.

**Record:**
- Function symbol.
- Argument registers.
- Instructions performing the operation.
- Return register.
- Differences between optimization levels.

---

## 09. NOTES

Document your observations in `notes/p3.md`.

For every function answer:
1. Which instruction performed the operation?
2. Which registers contained the arguments?
3. Which register contained the return value?
4. Did O0 and O2 generate identical instructions?
5. What did you learn from the disassembly?
