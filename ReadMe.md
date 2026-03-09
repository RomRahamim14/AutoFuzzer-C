# AutoFuzz-C: Local Binary Fuzzer 🎯

A lightweight, customizable automated fuzzer written in C. Designed to rapidly discover Buffer Overflow vulnerabilities and pinpoint exact crash offsets (Segmentation Faults) in local command-line binaries.

## 🔍 When to Use This Tool?
This tool is highly practical for **CTF challenges (Hack The Box, TryHackMe)**, Exploit Development, and general binary vulnerability research. 

When you discover an unknown binary during a CTF and suspect a memory corruption vulnerability (like `strcpy` or `gets` abuse), doing manual trial-and-error to find the exact crash offset to overwrite the Instruction Pointer (EIP/RIP) is tedious. AutoFuzz-C automates this discovery process, feeding the binary increasing payloads until a `SIGSEGV` is caught, giving you the exact byte count needed to craft your reverse shell exploit.

## ⚙️ How to Customize for Your Target
AutoFuzz-C is designed to be easily modified. Open `fuzzer.c` in any text editor and adjust the following parameters to fit your specific scenario:

**1. Change the Target Binary:**
Find the `sprintf` function and replace `./vulnerable` with the path and execution flags of your target binary:
```c
sprintf(command, "./your_target_binary %s", payload);
```

**2. Adjust Fuzzing Steps & Limits:**
Depending on the target, you might need to test much larger payloads. Modify the loop variables at the start of the `main` function:
```c
int length = 50;           // Change starting payload size
while (length <= 5000) {   // Change maximum payload size limit
    // ...
    length = length + 50;  // Change the step size (e.g., jump by 50 bytes each round)
}
```

## 🛠️ Compilation & Usage

### 1. Compile the Vulnerable Target (For Lab Testing)
*Note: If you are building your own vulnerable binary for testing, you must disable GCC's modern stack protections:*
```bash
gcc -fno-stack-protector vulnerable.c -o vulnerable
```

### 2. Compile the Fuzzer
```bash
gcc fuzzer.c -o fuzzer
```

### 3. Execution
```bash
./fuzzer
```

## ⚠️ Disclaimer
This tool was developed strictly for educational purposes, local lab research, and authorized CTF environments. Do not use it against systems you do not own or have explicit permission to test.
