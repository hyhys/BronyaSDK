#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct FileMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FileMode : ::System::Int32 {
    CreateNew = 1,
    Create = 2,
    Open = 3,
    OpenOrCreate = 4,
    Truncate = 5,
    Append = 6,
};
static_assert(sizeof(FileMode) == 0x4, "FileMode enum size mismatch");
} // namespace System::IO
