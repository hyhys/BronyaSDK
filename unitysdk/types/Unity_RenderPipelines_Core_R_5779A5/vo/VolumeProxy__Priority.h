#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VolumeProxy__Priority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumeProxy__Priority : ::System::Int32 {
    None = 0,
    EnvironmentSystem = 1,
    UI = 2,
    Logic = 3,
    FiveDimGame = 4,
    LogicMiniGame = 5,
    Timeline = 6,
    UI3D = 7,
    Max = 8,
};
static_assert(sizeof(VolumeProxy__Priority) == 0x4, "VolumeProxy__Priority enum size mismatch");
} // namespace UnityEngine::Rendering
