#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6845u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_depth = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
    static constexpr ::std::size_t kField_texture = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 6845u;
#pragma pack(push, 1)
struct RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0 {
    ::System::Int32 depth; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas* u_u_4_u_this; // 0x8
    ::UnityEngine::Texture* texture; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0) == 0x18, "RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0, depth) == 0x0, "RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0.depth offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x8, "RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0, texture) == 0x10, "RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass16_0.texture offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
