# Part one of two on basic Data Types in C

**Goal: Understanding the main basic data types and how much size and range they take up**
C provides us 4 basic data types

- int
- char
- float
- double

The 4 main basic data types have 4 modifiers

- long
- short
- unsigned
- signed

And two extra basic data types we will consider today

- bool
- void

## The Basic Data Types

Evaluation metrics for these data types will be

1. Size: the amount of memory (bytes) that the data type supports
2. Range: the min & max value amount that can be stored in the data type
3. Format Specifier: %x. How we use them in things like printf

### int

An integer job is to store a whole number

- Typically is Size of 4 bytes (32 bits).
  - This is determined by the system but the modern system size is 32-bit, 64-bit which give a default size of 32
  - We can fix this using typedef but still are limited but what the hardware can provide.
- Range -2,147,483,648 to 2,147,483,647
- Format %i or %d

### Char

A char stores a single character like 'D', 'c', or 5.

- The c standard is that this is always 1 byte (8 bits).
  - Although 1 byte isn't always 8 bits on every system. if you have a system that had 9-bit bytes then a char would be 9 bits
  - Similar to int we can use typedef but are still limited by what the hardware can provide
- Range -128 to 127
- Format %c

### Float

stores decimal numbers (1.5)

- Size is typically 4 bytes
- Range 3.4e-38 to 3.4e+38
- Format %f

### Double

stores a decimal number with more precision than a float

- Typically 8 bytes
- Range is 1.7e-308 to 1.7e+308
- Format %lf

## The 4 modifiers

DT modifiers are keywords that are used to modify the size, range and sign of the 4 basic data types. I like to think of the 4 modifiers as two groups. Long, short and unsigned, signed.

### long & short

Short is a modifier used with integer data types to reduce their memory size and range.

- This will typically reduce an int to 2 bytes (16 bits)
- A shorts values normally range from -32,768 to 32,767
- Format %hi or %hd

Long is a modifier used with various data types but normally just int. It does the opposite of short and increases their memory size and range.

- You can have a long double but not a long float as thats just a double
- you can have a long long integer but not a long long double
- Format %li or ld

### unsigned & signed

The unsigned modifier is used with integer data types to only store non-negative numbers.

- By removing the sign bit it increases the max positive value that can be stored.
- it can be combined with the other modifiers to create short or long unsigned data types.
- Format %u (typically added like unsigned short is %hu %lu)

Signed is the default modifier. it indicates that the value can be both positive and negative

- Available size & ranges are the ones we specified above.

## Bool & Void

Boolean is a newer type to c, previously it was _Bool but no size and range was specified

- In C23 was given a size and range
- The size of a bool is always 1 bit but requires a byte of memory
- It's range is True (1) or False (0)
- It's format is %d same as an integer

Void Represents no value or an empty type and is also used in functions that have no return value: void Helper()

- Void can also be used for generic pointers
- Void has no Size or range
- Typically considered "Incomplete" compared to 0-bytes
- Void does not have a specific format like the other data types

## Take away points

In c it guarantees the next type is at least as large (>=) as the previous type.

And it will follow this standard
char → short → int → long → long long → float → double → long double

## Sources

[Data Types in C](https://www.geeksforgeeks.org/c/data-types-in-c/)
[Data Type Modifiers in C](https://www.geeksforgeeks.org/c/data-type-modifiers-in-c/)
[C data types](https://en.wikipedia.org/wiki/C_data_types)
