#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct PInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 630u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PInfo : ::System::Int32 {
    Attributes = 1,
    GetMethod = 2,
    SetMethod = 4,
    ReflectedType = 8,
    DeclaringType = 16,
    Name = 32,
};
static_assert(sizeof(PInfo) == 0x4, "PInfo enum size mismatch");
} // namespace System::Reflection
