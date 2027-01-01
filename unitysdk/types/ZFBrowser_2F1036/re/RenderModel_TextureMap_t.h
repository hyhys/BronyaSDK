#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct RenderModel_TextureMap_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40908u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unWidth = 0x0u;
    static constexpr ::std::size_t kField_unHeight = 0x2u;
    static constexpr ::std::size_t kField_rubTextureMapData = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderModel_TextureMap_t_TypeDefinitionIndex = 40908u;
#pragma pack(push, 1)
struct RenderModel_TextureMap_t {
    ::System::Char unWidth; // 0x0
    ::System::Char unHeight; // 0x2
    ::std::uint8_t _pad_0x4[0x4];
    ::System::IntPtr rubTextureMapData; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderModel_TextureMap_t) == 0x10, "RenderModel_TextureMap_t size mismatch");
static_assert(offsetof(RenderModel_TextureMap_t, unWidth) == 0x0, "RenderModel_TextureMap_t.unWidth offset mismatch");
static_assert(offsetof(RenderModel_TextureMap_t, unHeight) == 0x2, "RenderModel_TextureMap_t.unHeight offset mismatch");
static_assert(offsetof(RenderModel_TextureMap_t, rubTextureMapData) == 0x8, "RenderModel_TextureMap_t.rubTextureMapData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
