#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystemTriggerEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParticleSystemTriggerEventType : ::System::Int32 {
    Inside = 0,
    Outside = 1,
    Enter = 2,
    Exit = 3,
};
static_assert(sizeof(ParticleSystemTriggerEventType) == 0x4, "ParticleSystemTriggerEventType enum size mismatch");
} // namespace UnityEngine
