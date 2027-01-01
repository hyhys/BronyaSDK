#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BAT {
namespace offsets {
struct BATRendererBehavior__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77031u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mpbLists = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BATRendererBehavior__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 77031u;
#pragma pack(push, 1)
struct BATRendererBehavior__u_u_c_u_DisplayClass22_0 {
    ::Il2CppList<::UnityEngine::MaterialPropertyBlock*>* mpbLists; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BATRendererBehavior__u_u_c_u_DisplayClass22_0) == 0x8, "BATRendererBehavior__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(BATRendererBehavior__u_u_c_u_DisplayClass22_0, mpbLists) == 0x0, "BATRendererBehavior__u_u_c_u_DisplayClass22_0.mpbLists offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BAT
