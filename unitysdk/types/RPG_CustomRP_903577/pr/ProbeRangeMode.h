#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ProbeRangeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProbeRangeMode : ::System::Int32 {
    Local = 0,
    Global = 1,
    Auto = 2,
};
static_assert(sizeof(ProbeRangeMode) == 0x4, "ProbeRangeMode enum size mismatch");
} // namespace RPG::CustomRP
