#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LHALCLMCBEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBAIJEFIOPH = 0x0u;
    static constexpr ::std::size_t kField_ABEBJPDCJEE = 0x4u;
    static constexpr ::std::size_t kField_GPLNPMLHFDH = 0x8u;
    static constexpr ::std::size_t kField_FNHGCFGCNDB = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHALCLMCBEB_TypeDefinitionIndex = 71633u;
#pragma pack(push, 1)
struct LHALCLMCBEB {
    ::System::Single LBAIJEFIOPH; // 0x0
    ::System::Single ABEBJPDCJEE; // 0x4
    ::System::Single GPLNPMLHFDH; // 0x8
    ::System::Single FNHGCFGCNDB; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHALCLMCBEB) == 0x10, "LHALCLMCBEB size mismatch");
static_assert(offsetof(LHALCLMCBEB, LBAIJEFIOPH) == 0x0, "LHALCLMCBEB.LBAIJEFIOPH offset mismatch");
static_assert(offsetof(LHALCLMCBEB, ABEBJPDCJEE) == 0x4, "LHALCLMCBEB.ABEBJPDCJEE offset mismatch");
static_assert(offsetof(LHALCLMCBEB, GPLNPMLHFDH) == 0x8, "LHALCLMCBEB.GPLNPMLHFDH offset mismatch");
static_assert(offsetof(LHALCLMCBEB, FNHGCFGCNDB) == 0xC, "LHALCLMCBEB.FNHGCFGCNDB offset mismatch");
UNITYSDK_DIAG_POP
