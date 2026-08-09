#include <iostream>
#include <filesystem>
#include <unordered_map>
#include <string>

namespace fs = std::filesystem;

// 1. Define folder mapping for extensions
const std::unordered_map<std::string, std::string> EXTENSION_MAP = {
    // Documents
    {".pdf", "Documents"}, {".docx", "Documents"}, {".doc", "Documents"},
    {".txt", "Documents"}, {".pptx", "Documents"}, {".xlsx", "Documents"},
    
    // Images
    {".jpg", "Images"}, {".jpeg", "Images"}, {".png", "Images"},
    {".gif", "Images"}, {".svg", "Images"}, {".webp", "Images"},
    
    // Audio & Video
    {".mp3", "Audio"}, {".wav", "Audio"}, {".flac", "Audio"},
    {".mp4", "Videos"}, {".mkv", "Videos"}, {".mov", "Videos"},
    
    // Archives & Executables
    {".zip", "Archives"}, {".tar", "Archives"}, {".gz", "Archives"}, {".7z", "Archives"},
    {".exe", "Installers"}, {".msi", "Installers"}, {".dmg", "Installers"}
};

// Helper to sanitize extension string to lowercase
std::string to_lower(std::string str) {
    for (char &c : str) {
        c = std::tolower(static_cast<unsigned char>(c));
    }
    return str;
}

void organize_directory(const fs::path& target_dir) {
    if (!fs::exists(target_dir) || !fs::is_directory(target_dir)) {
        std::cerr << "Error: Provided path does not exist or is not a directory.\n";
        return;
    }

    std::cout << "Organizing directory: " << fs::canonical(target_dir) << "\n\n";

    int moved_count = 0;
    std::error_code ec;

    // Iterate through all items in the target directory
    for (const auto& entry : fs::directory_iterator(target_dir)) {
        // Skip subdirectories to avoid nested infinite sorting
        if (entry.is_directory()) {
            continue;
        }

        fs::path file_path = entry.path();
        std::string ext = to_lower(file_path.extension().string());

        // Check if the extension exists in our map
        auto it = EXTENSION_MAP.find(ext);
        std::string folder_name = (it != EXTENSION_MAP.end()) ? it->second : "Others";

        // Define the target folder path
        fs::path dest_folder = target_dir / folder_name;

        // Create directory if it doesn't exist
        if (!fs::exists(dest_folder)) {
            fs::create_directory(dest_folder, ec);
            if (ec) {
                std::cerr << "Failed to create folder " << dest_folder << ": " << ec.message() << "\n";
                continue;
            }
        }

        // Define final destination path for the file
        fs::path dest_file_path = dest_folder / file_path.filename();

        // Move the file
        fs::rename(file_path, dest_file_path, ec);

        if (ec) {
            std::cerr << "Failed to move " << file_path.filename() << ": " << ec.message() << "\n";
        } else {
            std::cout << "[MOVED] " << file_path.filename() << " -> " << folder_name << "/\n";
            moved_count++;
        }
    }

    std::cout << "\nFinished! Successfully organized " << moved_count << " file(s).\n";
}

int main() {
    std::string path_str;
    std::cout << "=== C++ File Organizer ===\n";
    std::cout << "Enter folder path to organize (e.g. ./test_folder or C:/Users/name/Downloads): ";
    std::getline(std::cin, path_str);

    fs::path target_path(path_str);
    organize_directory(target_path);

    return 0;
}