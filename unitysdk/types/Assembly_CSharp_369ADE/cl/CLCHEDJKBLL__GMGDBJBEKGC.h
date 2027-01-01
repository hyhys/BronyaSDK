#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLCHEDJKBLL__GMGDBJBEKGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62236u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLCHEDJKBLL__GMGDBJBEKGC_TypeDefinitionIndex = 62236u;
#pragma pack(push, 1)
struct CLCHEDJKBLL__GMGDBJBEKGC {
    ::System::Single BBFOLEOPPPL; // 0x0
    ::System::Single JFAGECNFHJL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLCHEDJKBLL__GMGDBJBEKGC) == 0x8, "CLCHEDJKBLL__GMGDBJBEKGC size mismatch");
static_assert(offsetof(CLCHEDJKBLL__GMGDBJBEKGC, BBFOLEOPPPL) == 0x0, "CLCHEDJKBLL__GMGDBJBEKGC.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(CLCHEDJKBLL__GMGDBJBEKGC, JFAGECNFHJL) == 0x4, "CLCHEDJKBLL__GMGDBJBEKGC.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP
