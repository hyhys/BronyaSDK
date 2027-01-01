#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct LayoutUtility__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6812u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rect = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutUtility__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 6812u;
#pragma pack(push, 1)
struct LayoutUtility__u_u_c_u_DisplayClass14_0 {
    ::UnityEngine::RectTransform* rect; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutUtility__u_u_c_u_DisplayClass14_0) == 0x8, "LayoutUtility__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(LayoutUtility__u_u_c_u_DisplayClass14_0, rect) == 0x0, "LayoutUtility__u_u_c_u_DisplayClass14_0.rect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
