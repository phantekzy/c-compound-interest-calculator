# C Compound Interest Calculator 

A lightweight, interactive command-line utility built in C to calculate the future value of an investment. This tool uses the compound interest formula to provide accurate financial projections.

##  How it Works
The program uses the standard compound interest formula:


Where:
- **P** = Principal amount
- **r** = Annual interest rate
- **n** = Number of times interest is compounded per year
- **t** = Number of years

##  Features
- **Precision:** Uses `double` data types for high-accuracy financial calculations.
- **Dynamic Compounding:** Input how many times a year interest is applied (Monthly, Quarterly, etc.).
- **Clear UI:** Formatted output that shows both the total balance and the total interest earned.
- **Cross-Platform:** Developed on Kali Linux and tested for compatibility with Windows environments.

##  Compilation
Since this program uses the `<math.h>` library, you must link it during compilation:

```bash
gcc main.c -o calculator -lm
./calculator
