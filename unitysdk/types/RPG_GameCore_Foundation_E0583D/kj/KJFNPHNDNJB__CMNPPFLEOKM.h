#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KJFNPHNDNJB__CMNPPFLEOKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEDPLBNDCEM = 0x0u;
    static constexpr ::std::size_t kField_PCALJKEDFON = 0x4u;
    static constexpr ::std::size_t kField_LPPKJDEEGPF = 0x8u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJFNPHNDNJB__CMNPPFLEOKM_TypeDefinitionIndex = 6205u;
#pragma pack(push, 1)
struct KJFNPHNDNJB__CMNPPFLEOKM {
    ::System::Single FEDPLBNDCEM; // 0x0
    ::System::Single PCALJKEDFON; // 0x4
    ::System::Single LPPKJDEEGPF; // 0x8
    ::System::Int32 GMDBHJKEAEI; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJFNPHNDNJB__CMNPPFLEOKM) == 0x10, "KJFNPHNDNJB__CMNPPFLEOKM size mismatch");
static_assert(offsetof(KJFNPHNDNJB__CMNPPFLEOKM, FEDPLBNDCEM) == 0x0, "KJFNPHNDNJB__CMNPPFLEOKM.FEDPLBNDCEM offset mismatch");
static_assert(offsetof(KJFNPHNDNJB__CMNPPFLEOKM, PCALJKEDFON) == 0x4, "KJFNPHNDNJB__CMNPPFLEOKM.PCALJKEDFON offset mismatch");
static_assert(offsetof(KJFNPHNDNJB__CMNPPFLEOKM, LPPKJDEEGPF) == 0x8, "KJFNPHNDNJB__CMNPPFLEOKM.LPPKJDEEGPF offset mismatch");
static_assert(offsetof(KJFNPHNDNJB__CMNPPFLEOKM, GMDBHJKEAEI) == 0xC, "KJFNPHNDNJB__CMNPPFLEOKM.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
