#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeRefreshMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4723u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbeRefreshMode : ::System::Int32 {
    OnAwake = 0,
    EveryFrame = 1,
    ViaScripting = 2,
};
static_assert(sizeof(ReflectionProbeRefreshMode) == 0x4, "ReflectionProbeRefreshMode enum size mismatch");
} // namespace UnityEngine::Rendering
