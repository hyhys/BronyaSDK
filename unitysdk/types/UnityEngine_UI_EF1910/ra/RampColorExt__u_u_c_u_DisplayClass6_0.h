#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct RampColorExt__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6829u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vertices = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RampColorExt__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 6829u;
#pragma pack(push, 1)
struct RampColorExt__u_u_c_u_DisplayClass6_0 {
    ::Il2CppObject* vertices; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RampColorExt__u_u_c_u_DisplayClass6_0) == 0x8, "RampColorExt__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(RampColorExt__u_u_c_u_DisplayClass6_0, vertices) == 0x0, "RampColorExt__u_u_c_u_DisplayClass6_0.vertices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
