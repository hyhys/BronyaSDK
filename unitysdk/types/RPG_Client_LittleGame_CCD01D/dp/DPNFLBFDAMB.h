#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DPNFLBFDAMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44987u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJGGCPDIILB = 0x0u;
    static constexpr ::std::size_t kField_JKAMGOFBGHB = 0x8u;
    static constexpr ::std::size_t kField_CIGFMGHODFG = 0x10u;
    static constexpr ::std::size_t kField_BELAMGBOPLB = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPNFLBFDAMB_TypeDefinitionIndex = 44987u;
#pragma pack(push, 1)
struct DPNFLBFDAMB {
    ::UnityEngine::Transform* MJGGCPDIILB; // 0x0
    ::JDGOFBPECPM* JKAMGOFBGHB; // 0x8
    ::JDGOFBPECPM* CIGFMGHODFG; // 0x10
    ::JDGOFBPECPM* BELAMGBOPLB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPNFLBFDAMB) == 0x20, "DPNFLBFDAMB size mismatch");
static_assert(offsetof(DPNFLBFDAMB, MJGGCPDIILB) == 0x0, "DPNFLBFDAMB.MJGGCPDIILB offset mismatch");
static_assert(offsetof(DPNFLBFDAMB, JKAMGOFBGHB) == 0x8, "DPNFLBFDAMB.JKAMGOFBGHB offset mismatch");
static_assert(offsetof(DPNFLBFDAMB, CIGFMGHODFG) == 0x10, "DPNFLBFDAMB.CIGFMGHODFG offset mismatch");
static_assert(offsetof(DPNFLBFDAMB, BELAMGBOPLB) == 0x18, "DPNFLBFDAMB.BELAMGBOPLB offset mismatch");
UNITYSDK_DIAG_POP
