#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureDimension.h"

namespace UnityEngine {
namespace offsets {
struct AstraFXResource__TextureInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4090u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dim = 0x0u;
    static constexpr ::std::size_t kField_format = 0x4u;
    static constexpr ::std::size_t kField_width = 0x8u;
    static constexpr ::std::size_t kField_height = 0xCu;
    static constexpr ::std::size_t kField_depth = 0x10u;
    static constexpr ::std::size_t kField_mipLevels = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXResource__TextureInfo_TypeDefinitionIndex = 4090u;
#pragma pack(push, 1)
struct AstraFXResource__TextureInfo {
    ::UnityEngine::Rendering::TextureDimension dim; // 0x0
    ::UnityEngine::Experimental::Rendering::GraphicsFormat format; // 0x4
    ::System::Int32 width; // 0x8
    ::System::Int32 height; // 0xC
    ::System::Int32 depth; // 0x10
    ::System::Int32 mipLevels; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXResource__TextureInfo) == 0x18, "AstraFXResource__TextureInfo size mismatch");
static_assert(offsetof(AstraFXResource__TextureInfo, dim) == 0x0, "AstraFXResource__TextureInfo.dim offset mismatch");
static_assert(offsetof(AstraFXResource__TextureInfo, format) == 0x4, "AstraFXResource__TextureInfo.format offset mismatch");
static_assert(offsetof(AstraFXResource__TextureInfo, width) == 0x8, "AstraFXResource__TextureInfo.width offset mismatch");
static_assert(offsetof(AstraFXResource__TextureInfo, height) == 0xC, "AstraFXResource__TextureInfo.height offset mismatch");
static_assert(offsetof(AstraFXResource__TextureInfo, depth) == 0x10, "AstraFXResource__TextureInfo.depth offset mismatch");
static_assert(offsetof(AstraFXResource__TextureInfo, mipLevels) == 0x14, "AstraFXResource__TextureInfo.mipLevels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
