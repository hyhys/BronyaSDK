#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceDataGPUParticlesBehavior__InstanceDataRefreshMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73833u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_InstanceDataGPUParticlesBehavior__InstanceDataRefreshMode : ::System::Int32 {
    Once = 0,
    FixedInterval = 1,
    FixedPerFrame = 2,
};
static_assert(sizeof(Effect_InstanceDataGPUParticlesBehavior__InstanceDataRefreshMode) == 0x4, "Effect_InstanceDataGPUParticlesBehavior__InstanceDataRefreshMode enum size mismatch");
} // namespace RPG::Client
