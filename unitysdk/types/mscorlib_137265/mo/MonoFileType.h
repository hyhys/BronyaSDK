#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::IO {
namespace offsets {
struct MonoFileType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 721u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoFileType : ::System::Int32 {
    Unknown = 0,
    Disk = 1,
    Char = 2,
    Pipe = 3,
    Remote = 32768,
};
static_assert(sizeof(MonoFileType) == 0x4, "MonoFileType enum size mismatch");
} // namespace System::IO
