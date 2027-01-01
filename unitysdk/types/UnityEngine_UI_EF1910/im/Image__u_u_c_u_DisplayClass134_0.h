#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Image__u_u_c_u_DisplayClass134_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_sprite = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Image__u_u_c_u_DisplayClass134_0_TypeDefinitionIndex = 6762u;
#pragma pack(push, 1)
struct Image__u_u_c_u_DisplayClass134_0 {
    ::UnityEngine::UI::Image* u_u_4_u_this; // 0x0
    ::UnityEngine::Sprite* sprite; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Image__u_u_c_u_DisplayClass134_0) == 0x10, "Image__u_u_c_u_DisplayClass134_0 size mismatch");
static_assert(offsetof(Image__u_u_c_u_DisplayClass134_0, u_u_4_u_this) == 0x0, "Image__u_u_c_u_DisplayClass134_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(Image__u_u_c_u_DisplayClass134_0, sprite) == 0x8, "Image__u_u_c_u_DisplayClass134_0.sprite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
