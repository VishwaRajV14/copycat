# copycat 🐱

A minimal reimplementation of the Unix `cat` command written in C.
It reads data from files (or standard input) and writes it to standard output using low-level system calls (`open`, `read`, `write`).

## Features

* Reads from one or more files
* Falls back to `stdin` when no files are provided
* Uses buffered reads (1024 bytes)
* Simple and efficient, mimicking core behavior of `cat`

## Build

```bash
gcc copycat.c -o copycat
```

## Usage

### 1. Read from Standard Input (stdin)

If no files are provided, `copycat` reads from stdin:

```bash
./copycat
```

Type input and press `Ctrl+D` to end.

Example:

```bash
echo "hello world" | ./copycat
```
<img width="682" height="65" alt="image" src="https://github.com/user-attachments/assets/2408ba14-2a2b-4114-8c81-8b3457f64535" />

### 2. Read from One or More Files

Pass filenames as arguments to display their contents:

```bash
./copycat file1.txt file2.txt
```
<img width="618" height="822" alt="image" src="https://github.com/user-attachments/assets/c64106d2-176a-4aef-8da4-3bb60a08a41f" />

This prints the contents of each file sequentially to stdout.



---
