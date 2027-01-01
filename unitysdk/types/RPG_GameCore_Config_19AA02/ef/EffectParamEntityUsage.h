#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EffectParamEntityUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25607u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectParamEntityUsage : ::System::Int32 {
    None = 0,
    LookAt = 1,
    ModelCapture = 2,
    IconCapture = 3,
    ChildNodeFollow = 4,
    Mutex = 5,
    VertexCollaspe = 6,
    Custom = 7,
};
static_assert(sizeof(EffectParamEntityUsage) == 0x4, "EffectParamEntityUsage enum size mismatch");
} // namespace RPG::GameCore
