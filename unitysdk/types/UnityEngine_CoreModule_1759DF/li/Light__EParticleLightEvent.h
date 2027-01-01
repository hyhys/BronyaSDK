#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct Light__EParticleLightEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4146u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Light__EParticleLightEvent : ::System::Int32 {
    OnStart = 0,
    OnEnd = 1,
};
static_assert(sizeof(Light__EParticleLightEvent) == 0x4, "Light__EParticleLightEvent enum size mismatch");
} // namespace UnityEngine
