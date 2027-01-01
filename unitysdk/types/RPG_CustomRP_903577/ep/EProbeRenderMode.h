#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct EProbeRenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39440u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EProbeRenderMode : ::System::Int32 {
    ProbePreBlend = 0,
    None = 1,
    DeferProbeBlend = 2,
};
static_assert(sizeof(EProbeRenderMode) == 0x4, "EProbeRenderMode enum size mismatch");
} // namespace RPG::CustomRP
