#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Guid__GuidParseThrowStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 269u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Guid__GuidParseThrowStyle : ::System::Int32 {
    None = 0,
    All = 1,
    AllButOverflow = 2,
};
static_assert(sizeof(Guid__GuidParseThrowStyle) == 0x4, "Guid__GuidParseThrowStyle enum size mismatch");
} // namespace System
