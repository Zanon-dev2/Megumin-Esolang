<div align="center">

# 💥 BoomLang Esolang Interpreter

A lightweight, esoteric programming language interpreter written in C++. Heavily inspired by Brainfuck, but featuring a delightfully explosive vocabulary.

</div>

---

## 📖 Description

**BoomLang** is an esoteric programming language (esolang) interpreter that processes custom text-based commands to manipulate a memory tape. It features a continuous REPL (Read-Eval-Print Loop) interface, supporting standard memory operations, pointer movement, loops, and basic I/O—all wrapped in an explosive syntax.

### Language Reference

| Command | Action | Brainfuck Equivalent |
| :--- | :--- | :--- |
| `bum` | Increment memory at current pointer | `+` |
| `buum` | Decrement memory at current pointer | `-` |
| `boom` | Move pointer right | `>` |
| `ka-boom` | Move pointer left | `<` |
| `cabum` | Jump forward if memory is 0 | `[` |
| `kabum` | Jump back if memory is not 0 | `]` |
| `c0` | Output current memory as character | `.` |
| `explosion` | Input character into current memory | `,` |

---

## 🗂️ Folder Structure

```text
├── esolang.cpp
└── .gitignore (optional)
```

---

## 📦 Dependencies

To compile and run BoomLang, you only need a standard C++ development environment:

* **C++ Compiler** supporting C++11 or later (`g++`, `clang++`, MSVC, etc.)
* Standard C++ Libraries (`<iostream>`, `<string>`, `<vector>`)

---

## ⚙️ How to Compile

You can compile the interpreter using any standard C++ compiler. For example, using **GCC**:

```bash
g++ -O3 esolang.cpp -o boomlang
```

---

## 🚀 How to Use

1. Run the compiled executable:
   ```bash
   ./boomlang
   ```

2. Input your BoomLang commands in a single line and press **Enter**. 

### Example
To increment the memory and output the corresponding ASCII character (e.g., incrementing 65 times to get 'A'):

```text
bum bum bum ... c0
```