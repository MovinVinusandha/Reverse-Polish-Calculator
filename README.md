# RPC - Reverse Polish Calculator

A simple command-line calculator that evaluates expressions using Reverse Polish Notation (RPN).

## Features

- Stack-based arithmetic operations
- Supports: addition (+), subtraction (-), multiplication (*), division (/)
- Input numbers using '?' followed by the number
- Print results using '='

## Usage

### Compilation

```bash
gcc -o rpc rpc.c
```

### Running

```bash
./rpc
```

### Example

```
--- Reverse Polish Calculator ---
Instructions: Use '?' to enter a number, operators (+, -, *, /), and '=' to print the result.

? 5
? 3
+
=
```

This calculates: 5 + 3 = 8

## How it Works

The calculator uses a stack to process numbers and operators in postfix (RPN) notation:
- Enter `? number` to push a number onto the stack
- Enter an operator (+, -, *, /) to apply it to the top two stack values
- Enter `=` to print the result
