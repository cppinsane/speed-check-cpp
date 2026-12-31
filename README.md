# speed-check-cpp
Lightweight CLI utility to check internet connection speed written in C++
# SpeedCheck C++

Lightweight, zero-dependency CLI utility written in C++ to evaluate internet connection speed.

## Features
- **Fast & Native:** Compiled directly to machine code with zero runtime overhead.
- **Lightweight:** Minimal binary size and near-zero RAM usage.
- **Cross-Platform:** Uses only standard C++ libraries (`<iostream>`, `<string>`), compiles cleanly on Windows, Linux, and BSD.
- **Free & Open Source:** Licensed under GNU GPL v3.

## How to Use

### Windows (Pre-built Binary)
1. Download the latest `speed_check.exe` from the [Releases](https://github.com) page.
2. Open Command Prompt (`cmd`) or PowerShell in the folder with the file.
3. Run:
   ```bash
   speed_check.exe
   ```

### Build from Source (GCC / g++)
To compile the source code yourself using `g++` (via `w64devkit`, MinGW-w64, or native GCC on Linux/BSD):

```bash
g++ main.cpp -o speed_check
```

## License
This project is licensed under the **GNU General Public License v3.0** — see the [LICENSE](LICENSE) file for details.
