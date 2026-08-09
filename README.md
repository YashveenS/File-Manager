# 📁 C++ Local File Organizer CLI

> A fast, lightweight, cross-platform command-line utility built in **C++17** that automatically scans, categorizes, and organizes cluttered directories into structured subfolders.

![C++ Version](https://img.shields.io/badge/C%2B%2B-17-blue.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)
![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20macOS%20%7C%20Linux-lightgrey.svg)

---

## 📌 Overview

As students and developers, our `Downloads` and `Desktop` folders quickly become chaotic graveyards of unsorted PDFs, images, archives, and code files. 

This project solves workspace clutter by scanning any target directory, identifying files by their extension, and automatically moving them into organized category subfolders (e.g., `/Documents`, `/Images`, `/Videos`, `/Archives`).

---

## ✨ Features

- ⚡ **Blazingly Fast:** Near-instant execution with zero heavy software overhead.
- 🛠️ **Modern C++17:** Built using the standard `<filesystem>` library for reliable cross-platform pathing.
- 🔒 **Safe & Non-Destructive:** Uses non-throwing `std::error_code` handlers to prevent crashes on protected files.
- 🗂️ **Smart Categorization:** Uses an efficient $O(1)$ lookup table to sort dozens of common file extensions.
- 🌐 **Cross-Platform:** Works natively on Windows, macOS, and Linux.

---

## 📂 How It Categorizes Files

The application automatically maps extensions into clean category folders:

| Folder Name | Extensions Handled |
| :--- | :--- |
| **📁 Documents** | `.pdf`, `.docx`, `.doc`, `.txt`, `.pptx`, `.xlsx` |
| **🖼️ Images** | `.jpg`, `.jpeg`, `.png`, `.gif`, `.svg`, `.webp` |
| **🎵 Audio** | `.mp3`, `.wav`, `.flac` |
| **🎬 Videos** | `.mp4`, `.mkv`, `.mov` |
| **📦 Archives** | `.zip`, `.tar`, `.gz`, `.7z` |
| **⚙️ Installers** | `.exe`, `.msi`, `.dmg` |
| **📂 Others** | Any unmapped extension |

---

## 🛠️ Getting Started

### Prerequisites

You need a C++ compiler supporting C++17:
- **Windows:** MinGW (`g++`) or MSVC (`cl`)
- **macOS:** Clang (`clang++`) or GCC
- **Linux:** GCC (`g++`)

---

### 📥 Installation & Setup

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/YOUR_USERNAME/file-organizer-cpp.git](https://github.com/YOUR_USERNAME/file-organizer-cpp.git)
   cd file-organizer-cpp
