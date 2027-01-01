#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/ec/EColorSpace.h"
#include "unitysdk/types/ZFBrowser_2F1036/et/ETextureType.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct Texture_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x0u;
    static constexpr ::std::size_t kField_eType = 0x8u;
    static constexpr ::std::size_t kField_eColorSpace = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Texture_t_TypeDefinitionIndex = 40864u;
#pragma pack(push, 1)
struct Texture_t {
    ::System::IntPtr handle; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::ETextureType eType; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::EColorSpace eColorSpace; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Texture_t) == 0x10, "Texture_t size mismatch");
static_assert(offsetof(Texture_t, handle) == 0x0, "Texture_t.handle offset mismatch");
static_assert(offsetof(Texture_t, eType) == 0x8, "Texture_t.eType offset mismatch");
static_assert(offsetof(Texture_t, eColorSpace) == 0xC, "Texture_t.eColorSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
