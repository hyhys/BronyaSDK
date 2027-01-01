#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct FileShare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 716u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileShare : ::System::Int32 {
    None = 0,
    Read = 1,
    Write = 2,
    ReadWrite = 3,
    Delete = 4,
    Inheritable = 16,
};
static_assert(sizeof(FileShare) == 0x4, "FileShare enum size mismatch");
} // namespace System::IO
