#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct FileAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileAttributes : ::System::Int32 {
    Archive = 32,
    Compressed = 2048,
    Device = 64,
    Directory = 16,
    Encrypted = 16384,
    Hidden = 2,
    Normal = 128,
    NotContentIndexed = 8192,
    Offline = 4096,
    ReadOnly = 1,
    ReparsePoint = 1024,
    SparseFile = 512,
    System_ = 4,
    Temporary = 256,
    IntegrityStream = 32768,
    NoScrubData = 131072,
};
static_assert(sizeof(FileAttributes) == 0x4, "FileAttributes enum size mismatch");
} // namespace System::IO
