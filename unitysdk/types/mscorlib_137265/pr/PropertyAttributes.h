#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct PropertyAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 585u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropertyAttributes : ::System::Int32 {
    None = 0,
    SpecialName = 512,
    ReservedMask = 62464,
    RTSpecialName = 1024,
    HasDefault = 4096,
    Reserved2 = 8192,
    Reserved3 = 16384,
    Reserved4 = 32768,
};
static_assert(sizeof(PropertyAttributes) == 0x4, "PropertyAttributes enum size mismatch");
} // namespace System::Reflection
