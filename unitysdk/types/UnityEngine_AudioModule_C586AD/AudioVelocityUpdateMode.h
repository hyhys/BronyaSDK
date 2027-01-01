#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AudioVelocityUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5157u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioVelocityUpdateMode : ::System::Int32 {
    Auto = 0,
    Fixed = 1,
    Dynamic = 2,
};
static_assert(sizeof(AudioVelocityUpdateMode) == 0x4, "AudioVelocityUpdateMode enum size mismatch");
} // namespace UnityEngine
