#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginModelShadow__ProjectionLightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73184u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginModelShadow__ProjectionLightType : ::System::Int32 {
    Directional = 0,
    Point = 1,
};
static_assert(sizeof(MonoEffectPluginModelShadow__ProjectionLightType) == 0x4, "MonoEffectPluginModelShadow__ProjectionLightType enum size mismatch");
} // namespace RPG::Client
