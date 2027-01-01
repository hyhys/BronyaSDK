#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct EProbeResOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39235u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EProbeResOverride : ::System::Int32 {
    None = 0,
    Full = 1,
    Half = 2,
};
static_assert(sizeof(EProbeResOverride) == 0x4, "EProbeResOverride enum size mismatch");
} // namespace RPG::CustomRP
