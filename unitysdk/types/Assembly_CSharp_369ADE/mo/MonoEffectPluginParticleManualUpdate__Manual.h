#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginParticleManualUpdate__ManualUpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73268u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectPluginParticleManualUpdate__ManualUpdateType : ::System::Int32 {
    None = 0,
    EndOfLateTick = 1,
};
static_assert(sizeof(MonoEffectPluginParticleManualUpdate__ManualUpdateType) == 0x4, "MonoEffectPluginParticleManualUpdate__ManualUpdateType enum size mismatch");
} // namespace RPG::Client
