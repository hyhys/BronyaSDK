#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct VolumetricLightType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4273u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumetricLightType : ::System::Int32 {
    DirectionalVolume = 0,
    LocalLight = 1,
};
static_assert(sizeof(VolumetricLightType) == 0x4, "VolumetricLightType enum size mismatch");
} // namespace UnityEngine
