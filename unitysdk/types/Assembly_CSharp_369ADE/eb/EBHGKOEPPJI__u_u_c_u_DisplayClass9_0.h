#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EBHGKOEPPJI__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84477u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_removeOngoingUnits = 0x8u;
    static constexpr ::std::size_t kField_removePendingUnits = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHGKOEPPJI__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 84477u;
#pragma pack(push, 1)
struct EBHGKOEPPJI__u_u_c_u_DisplayClass9_0 {
    ::EBHGKOEPPJI* u_u_4_u_this; // 0x0
    ::Il2CppList<::EBHGKOEPPJI__LPPDNGHEPFO*>* removeOngoingUnits; // 0x8
    ::Il2CppList<::EBHGKOEPPJI__GJPPFEPAHME*>* removePendingUnits; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHGKOEPPJI__u_u_c_u_DisplayClass9_0) == 0x18, "EBHGKOEPPJI__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(EBHGKOEPPJI__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x0, "EBHGKOEPPJI__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EBHGKOEPPJI__u_u_c_u_DisplayClass9_0, removeOngoingUnits) == 0x8, "EBHGKOEPPJI__u_u_c_u_DisplayClass9_0.removeOngoingUnits offset mismatch");
static_assert(offsetof(EBHGKOEPPJI__u_u_c_u_DisplayClass9_0, removePendingUnits) == 0x10, "EBHGKOEPPJI__u_u_c_u_DisplayClass9_0.removePendingUnits offset mismatch");
UNITYSDK_DIAG_POP
