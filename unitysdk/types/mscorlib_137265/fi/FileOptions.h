#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct FileOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileOptions : ::System::Int32 {
    None = 0,
    Encrypted = 16384,
    DeleteOnClose = 67108864,
    SequentialScan = 134217728,
    RandomAccess = 268435456,
    Asynchronous = 1073741824,
    WriteThrough = (-2147483647 - 1),
};
static_assert(sizeof(FileOptions) == 0x4, "FileOptions enum size mismatch");
} // namespace System::IO
