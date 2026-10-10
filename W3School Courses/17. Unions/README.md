# C union
## Creating a union
Just like a **structure**, a **union** can store multiple different data types. The difference has to do with that all members in a union *share the same memory*, meaning only one value can be used at a time. Because of this, structures are used more because of efficiency and conveniency, meaning unions are more useful if only one of many elements are needed at a time and memory needs to be saved and the size of a union is always the size of its larget value. Example below:
```c
union Union
{
    int num;
    char c1;
    char string[10];
};

```

## How changing variables affect each other in a Union
```c
u1.num = 1000;
u1.character = 'A';
```
The hexadecimal value for 1000 is usually 0x000003E8, or [E8 03 00 00] in little-endian format where E8 = 232, 03 = 3, 00 = 0, 00 = 0. The 'A' character is ASCII 65 = 0x41, and because every element in a union [shares the same memory address](#creating-a-union), the first memory byte in this case changes from [E8 03 00 00] to [41 03 00 00]. [41 03 00 00] in hexadecimal is 0x00000341 which is 3 * 256 + 65 = 833
