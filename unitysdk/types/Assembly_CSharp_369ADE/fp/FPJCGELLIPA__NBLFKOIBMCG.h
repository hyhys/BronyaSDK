#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FPJCGELLIPA__NBLFKOIBMCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59799u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKBNALHKDHF = 0x0u;
    static constexpr ::std::size_t kField_KOJFHFAKKFO = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJCGELLIPA__NBLFKOIBMCG_TypeDefinitionIndex = 59799u;
#pragma pack(push, 1)
struct FPJCGELLIPA__NBLFKOIBMCG {
    ::System::Int32 MKBNALHKDHF; // 0x0
    ::System::Int32 KOJFHFAKKFO; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJCGELLIPA__NBLFKOIBMCG) == 0x8, "FPJCGELLIPA__NBLFKOIBMCG size mismatch");
static_assert(offsetof(FPJCGELLIPA__NBLFKOIBMCG, MKBNALHKDHF) == 0x0, "FPJCGELLIPA__NBLFKOIBMCG.MKBNALHKDHF offset mismatch");
static_assert(offsetof(FPJCGELLIPA__NBLFKOIBMCG, KOJFHFAKKFO) == 0x4, "FPJCGELLIPA__NBLFKOIBMCG.KOJFHFAKKFO offset mismatch");
UNITYSDK_DIAG_POP
