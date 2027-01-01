#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct ParameterAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 582u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParameterAttributes : ::System::Int32 {
    None = 0,
    In = 1,
    Out = 2,
    Lcid = 4,
    Retval = 8,
    Optional = 16,
    ReservedMask = 61440,
    HasDefault = 4096,
    HasFieldMarshal = 8192,
    Reserved3 = 16384,
    Reserved4 = 32768,
};
static_assert(sizeof(ParameterAttributes) == 0x4, "ParameterAttributes enum size mismatch");
} // namespace System::Reflection
