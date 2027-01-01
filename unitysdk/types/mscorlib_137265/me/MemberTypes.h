#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct MemberTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 575u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MemberTypes : ::System::Int32 {
    Constructor = 1,
    Event = 2,
    Field = 4,
    Method = 8,
    Property = 16,
    TypeInfo = 32,
    Custom = 64,
    NestedType = 128,
    All = 191,
};
static_assert(sizeof(MemberTypes) == 0x4, "MemberTypes enum size mismatch");
} // namespace System::Reflection
