# Functions
## Predifined functions (int main()) and self defined functions
The most commonly known "int main()" function (the predefined function in C and C++) is used to run the main code in C and C++ (printf() and scanf() are also predefined functions). The user can however define a function themselves and either call (execute) it in the int main() function or in another self defined function.

## Types of functions
In C, a void function is a function that is not required to directly return a value while any other ordinary function such as an integer, float, character, string, and boolean function is expected to directly return a value depending on the data type.

## Function parameters
When additional information is needed in the function, it can be passed on as a **parameter** and the information passed is called an **argument** which will be passed in order and the number of arguments must be the same as the number of parameters.

## Global vs Local scope
When a variable is declared inside a function, it is called a **local scope** meaning it can _only be used within the function is belongs to_. A **global scope** is a variabled _declared outside a function_ with means it can be used _within the entier area_ it belongs to.

## Function declaration vs definition
The difference between a **function declaration** vs a **function definition** is that a function declaration is what determines the function's return type, name, and any parameters needed while the definition means the block of code that the function is required to execute once called.

## Function recursion
The term **function recursion** simply means when a function calls itself which can be useful sometimes to _break complicated problems down into more simple problems_.

## Inline Functions
In C, an **inline function** is a function that a function that executes its definition directly to where it is called instead of jumping back to read it.
```c
inline int Function()
{
    // Code that will be copied to places it is called
}
```

## Function pointer
A **pointer function**, as the name suggests, *points to a function*. This means that the function can also be called using the pointer, as well as allowing the user to decide which function to call while the program is running, or when to pass a function parameter to another. This is essentially saving one's phone number, where the user saves the phone number of someone so they can decide when to call them later.
```
returnType (*pointer) (parameterType1, parameterType2...)
```

```c
int (*ptr)(int, int); // A pointer that points to a function that takes in 2 intergers and returns an integer
```

### Assigning a function to a pointer
```c
ptr = add
ptr = &add
```

### Calling a function using a pointer
```c
ptr(5, 3)
(*ptr)(5, 3)
```

### How function pointers relate to memory address
The **name** of a function points to the *memory location of its code* meaning the function name already is a pointer. Assigning function pointers basically just create a varibale that stores the memory address of the function so it can be changed/passed around.

### Passing a function as a parameter
Function pointers can be passed to other functions which is known as **callback**. As the name suggests, this is when a function call another function provided as input.
```c
void greet1() {printf("Morning\n");}
void greet2() {printf("Morning\n");}

void greet(void (*func)(void)) {
    func();
}

int main()
{
    greet(greet1);
    greet(greet2);
    return 0;
}
```
