#include "steam_remote_storage.h"
#include <fstream>
#include <filesystem>

bool Steam_Remote_Storage::FileWrite(const char *pchFile, const void *pvData, const int32 cubData)
{
    PRINT_DEBUG();
    std::filesystem::create_directories(L"savedata");
    std::ofstream file(std::filesystem::path(L"savedata") / pchFile, std::ios::binary);
    file.write(static_cast<const char *>(pvData), cubData);
    return file.good();
}

int32 Steam_Remote_Storage::GetFileSize(const char *pchFile)
{
    PRINT_DEBUG();
    WIN32_FILE_ATTRIBUTE_DATA attrs;
    return GetFileAttributesExW((std::filesystem::path(L"savedata") / pchFile).c_str(), GetFileExInfoStandard, &attrs) ? static_cast<int32>(attrs.nFileSizeLow) : 0;
}

int32 Steam_Remote_Storage::FileRead(const char *pchFile, void *pvData, const int32 cubDataToRead)
{
    PRINT_DEBUG();
    std::ifstream file(std::filesystem::path(L"savedata") / pchFile, std::ios::binary);
    file.read(static_cast<char*>(pvData), cubDataToRead);
    return static_cast<int32>(file.gcount());
}

bool Steam_Remote_Storage::FileExists(const char *pchFile)
{
    PRINT_DEBUG();
    return GetFileAttributesW((std::filesystem::path(L"savedata") / pchFile).c_str()) != INVALID_FILE_ATTRIBUTES;
}