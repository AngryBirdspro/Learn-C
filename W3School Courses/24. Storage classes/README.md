# Storage classes in C
## What is a storage class?
**Storage classes** in C define the **lifetime**, **visibility**, and **memory location** of variables. The 4 main storage class specifiers in C are: **auto**, **static**, **register**, **extern**.

# auto
- used for variables declared locally in a functio
- rarely ever used
```c
    auto int x = 0; // No difference as just "int x = 0;"
```

## static
- changes a variable and function's behaviours in terms of lifetime and visibility by keeping the value of the variable when the funtion is called
```c
void count()
{
    static int x = 0; // Keeps alternate value during function calls
    x++;
    printf("%d\n", x);
}

int main()
{
    count();
    count();
    count();

    return 0;
}

```

## register
- tells the compiler to store the variable in the CPU for quicker access
- now obsolete as modern compilers already know best

## extern
- tells the compiler the variable is defined in a seperate file

### main.c 
```c
extern int x = 0;

int main()
{
    printf("%d\n", x);

    return 0;
}

```

### value.c 
```c
int x = 0;

```
