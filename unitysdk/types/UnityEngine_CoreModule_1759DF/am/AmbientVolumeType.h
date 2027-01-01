#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AmbientVolumeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AmbientVolumeType : ::System::Int32 {
    Both = 0,
    SceneOnly = 1,
    CharacterOnly = 2,
};
static_assert(sizeof(AmbientVolumeType) == 0x4, "AmbientVolumeType enum size mismatch");
} // namespace UnityEngine::Rendering
