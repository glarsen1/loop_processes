# Fork Example in C

## Description
This repository contains a simple C program demonstrating the use of the `fork()` system call in Linux. The program illustrates how a parent process creates child processes, how their PIDs (Process IDs) and PPIDs (Parent Process IDs) are assigned, and how to manage process execution order using `wait()` to prevent zombie processes.

---

## Features
- Demonstrates process creation with `fork()`.
- Shows parent and child process behavior.
- Uses `wait()` to synchronize parent and child execution.
- Includes proper error handling for `fork()`.

---

## File
- `loop_processes.c` – The main C program demonstrating fork behavior.

---

## Prerequisites
- Linux-based system (Ubuntu recommended)
- GCC compiler installed

Install GCC if not already installed:

```bash
sudo apt update
sudo apt install build-essential
