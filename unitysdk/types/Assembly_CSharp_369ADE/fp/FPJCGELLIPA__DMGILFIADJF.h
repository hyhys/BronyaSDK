#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FPJCGELLIPA__DMGILFIADJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59800u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHJLOEECAPL = 0x0u;
    static constexpr ::std::size_t kField_AJCPOOCBNNH = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPJCGELLIPA__DMGILFIADJF_TypeDefinitionIndex = 59800u;
#pragma pack(push, 1)
struct FPJCGELLIPA__DMGILFIADJF {
    ::System::Int32 OHJLOEECAPL; // 0x0
    ::System::Int32 AJCPOOCBNNH; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPJCGELLIPA__DMGILFIADJF) == 0x8, "FPJCGELLIPA__DMGILFIADJF size mismatch");
static_assert(offsetof(FPJCGELLIPA__DMGILFIADJF, OHJLOEECAPL) == 0x0, "FPJCGELLIPA__DMGILFIADJF.OHJLOEECAPL offset mismatch");
static_assert(offsetof(FPJCGELLIPA__DMGILFIADJF, AJCPOOCBNNH) == 0x4, "FPJCGELLIPA__DMGILFIADJF.AJCPOOCBNNH offset mismatch");
UNITYSDK_DIAG_POP
