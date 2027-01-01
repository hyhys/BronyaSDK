#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSpreadMultiplier__ScaleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73293u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginSpreadMultiplier__ScaleState : ::System::Int32 {
    Default = 0,
    BlendIn = 1,
    Finish = 2,
    BlendOut = 3,
};
static_assert(sizeof(MonoEffectPluginSpreadMultiplier__ScaleState) == 0x4, "MonoEffectPluginSpreadMultiplier__ScaleState enum size mismatch");
} // namespace RPG::Client
