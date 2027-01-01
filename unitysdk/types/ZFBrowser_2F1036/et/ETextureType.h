#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct ETextureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETextureType : ::System::Int32 {
    DirectX = 0,
    OpenGL = 1,
    Vulkan = 2,
    IOSurface = 3,
    DirectX12 = 4,
};
static_assert(sizeof(ETextureType) == 0x4, "ETextureType enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
