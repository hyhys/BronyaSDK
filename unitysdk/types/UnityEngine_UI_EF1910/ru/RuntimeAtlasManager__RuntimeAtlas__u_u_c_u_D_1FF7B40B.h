#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_texture = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 6846u;
#pragma pack(push, 1)
struct RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0 {
    ::UnityEngine::Texture* texture; // 0x0
    ::UnityEngine::UI::RuntimeAtlasManager__RuntimeAtlas* u_u_4_u_this; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0) == 0x10, "RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0, texture) == 0x0, "RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0.texture offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x8, "RuntimeAtlasManager__RuntimeAtlas__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
