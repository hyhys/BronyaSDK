#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VortexParticlesBehavior__SpawnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73566u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VortexParticlesBehavior__SpawnerState : ::System::Int32 {
    Playing = 0,
    Paused = 1,
    Stopped = 2,
};
static_assert(sizeof(VortexParticlesBehavior__SpawnerState) == 0x4, "VortexParticlesBehavior__SpawnerState enum size mismatch");
} // namespace RPG::Client
