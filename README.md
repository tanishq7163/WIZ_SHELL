# 🐚 Custom Shell — Built from Scratch in C

A **lightweight Unix-like shell** created entirely from scratch in **C**, designed to replicate and understand the inner workings of real-world shells such as Bash and Zsh.  
This project demonstrates deep knowledge of **low-level system programming**, **process control**, and **command parsing** — without using any external libraries or frameworks.

---

## 🚀 Features

- **Command Execution**
  - Executes built-in and external commands using `fork()`, `execvp()`, and `waitpid()`.
- **Input Parsing**
  - Custom lexer and parser to tokenize user input, supporting arguments, flags, and spacing variations.
- **I/O Redirection**
  - Supports input (`<`), output (`>`), and append (`>>`) redirection.
- **Pipes**
  - Enables piping between commands (e.g., `ls | grep txt`).
- **Built-in Commands**
  - Includes core commands like:
    - `cd` – change directory  
    - `pwd` – print working directory  
    - `clear` – clear the terminal  
    - `exit` – close the shell  
- **Signal Handling**
  - Handles interrupts (`Ctrl+C`, `Ctrl+Z`) gracefully to prevent shell crashes.
- **Error Handling**
  - Detects and reports syntax errors, invalid commands, and permission issues.
- **Command History (Optional)**
  - Maintains an in-memory or file-based history of executed commands.

---

## ⚙️ Technical Details

- **Language:** C (pure, no external dependencies)  
- **System Calls Used:** `fork`, `execvp`, `waitpid`, `dup2`, `pipe`, `chdir`, `getcwd`, `signal`, `open`, `close`  
- **Supported OS:** Linux, macOS, Windows (via WSL)  
- **Code Style:** Modular, readable, and fully commented

---

## 📂 Project Structure
shell/
├── src/
│ ├── main.c # Entry point for the shell
│ ├── parser.c # Command parsing and tokenization
│ ├── execute.c # Execution logic using system calls
│ ├── builtins.c # Built-in command implementations
│ └── utils.c # Helper functions
├── include/
│ └── shell.h # Header files and function declarations
├── Makefile # Build automation script
└── README.md # Project documentation


---

## 🧠 Learning Objectives

This shell was built to:

- Understand how **command-line interpreters** function internally.  
- Practice **process management**, **file descriptor operations**, and **inter-process communication**.  
- Strengthen understanding of **C programming** and **UNIX system calls**.  
- Build a foundation for more advanced OS-level projects.

---

## 🏗️ Build and Run

### Prerequisites
- GCC or Clang compiler  
- Linux, macOS, or WSL environment  

### Steps
```bash
# Clone the repository
git clone https://github.com/tanishq7163/WIZ_SHELL.git
cd WIZ_SHELL

# Build the shell
make

# Run the shell
./myshell

🧑‍💻 Author

Tanishq Verma
💡 Built entirely from scratch to understand how real shells work under the hood.

Thank You
