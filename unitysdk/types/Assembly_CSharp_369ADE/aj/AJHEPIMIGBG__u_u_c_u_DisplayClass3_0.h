#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AJHEPIMIGBG__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57284u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pContext = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJHEPIMIGBG__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 57284u;
#pragma pack(push, 1)
struct AJHEPIMIGBG__u_u_c_u_DisplayClass3_0 {
    ::RPG::GameCore::TaskContext* pContext; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJHEPIMIGBG__u_u_c_u_DisplayClass3_0) == 0x8, "AJHEPIMIGBG__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(AJHEPIMIGBG__u_u_c_u_DisplayClass3_0, pContext) == 0x0, "AJHEPIMIGBG__u_u_c_u_DisplayClass3_0.pContext offset mismatch");
UNITYSDK_DIAG_POP
