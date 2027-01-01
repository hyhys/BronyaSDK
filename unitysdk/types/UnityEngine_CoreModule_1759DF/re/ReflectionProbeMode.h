#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4721u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbeMode : ::System::Int32 {
    Baked = 0,
    Realtime = 1,
    Custom = 2,
};
static_assert(sizeof(ReflectionProbeMode) == 0x4, "ReflectionProbeMode enum size mismatch");
} // namespace UnityEngine::Rendering
