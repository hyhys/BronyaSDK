#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct VRTextureUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4175u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VRTextureUsage : ::System::Int32 {
    None = 0,
    OneEye = 1,
    TwoEyes = 2,
    DeviceSpecific = 3,
};
static_assert(sizeof(VRTextureUsage) == 0x4, "VRTextureUsage enum size mismatch");
} // namespace UnityEngine
