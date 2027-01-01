#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct FileAccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileAccess : ::System::Int32 {
    Read = 1,
    Write = 2,
    ReadWrite = 3,
};
static_assert(sizeof(FileAccess) == 0x4, "FileAccess enum size mismatch");
} // namespace System::IO
