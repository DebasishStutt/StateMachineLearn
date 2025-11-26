# Environment Setup Guide

## Current Status
- **Compiler (G++)**: Installed (MinGW GCC 6.3.0).
- **Debugger (GDB)**: Installed.
- **Build System (CMake)**: **MISSING**.

## Action Required: Install CMake
We need CMake to manage our build process. Since you have `winget` installed, you can easily install it.

### Option 1: Automatic Installation (Recommended)
Run the following command in your terminal:
```powershell
winget install Kitware.CMake
```
*Note: You may need to restart your terminal or VS Code after installation for the `cmake` command to be recognized.*

### Option 2: Manual Installation
Download the installer from [cmake.org/download](https://cmake.org/download/).
**Important**: During installation, select "Add CMake to the system PATH for all users" (or current user).

## Verification
After installation and terminal restart, verify by running:
```powershell
cmake --version
```

## VS Code Extensions
Ensure you have the following extensions installed for the best experience:
1.  **C/C++** (ms-vscode.cpptools)
2.  **CMake Tools** (ms-vscode.cmake-tools)
