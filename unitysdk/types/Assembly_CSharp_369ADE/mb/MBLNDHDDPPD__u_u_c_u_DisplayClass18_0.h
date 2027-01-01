#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MBLNDHDDPPD__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56649u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rentArr = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLNDHDDPPD__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 56649u;
#pragma pack(push, 1)
struct MBLNDHDDPPD__u_u_c_u_DisplayClass18_0 {
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierInstance*>* rentArr; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLNDHDDPPD__u_u_c_u_DisplayClass18_0) == 0x8, "MBLNDHDDPPD__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(MBLNDHDDPPD__u_u_c_u_DisplayClass18_0, rentArr) == 0x0, "MBLNDHDDPPD__u_u_c_u_DisplayClass18_0.rentArr offset mismatch");
UNITYSDK_DIAG_POP
