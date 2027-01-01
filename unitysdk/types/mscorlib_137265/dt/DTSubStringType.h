#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct DTSubStringType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 258u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DTSubStringType : ::System::Int32 {
    Unknown = 0,
    Invalid = 1,
    Number = 2,
    End = 3,
    Other = 4,
};
static_assert(sizeof(DTSubStringType) == 0x4, "DTSubStringType enum size mismatch");
} // namespace System
