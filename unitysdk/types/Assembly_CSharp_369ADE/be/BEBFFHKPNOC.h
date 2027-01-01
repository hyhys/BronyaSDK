#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BEBFFHKPNOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71647u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PJCMMCACFNP = 0x0u;
    static constexpr ::std::size_t kField_LNJBLHKKMOH = 0x8u;
    static constexpr ::std::size_t kField_KACHGNKBIMG = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEBFFHKPNOC_TypeDefinitionIndex = 71647u;
#pragma pack(push, 1)
struct BEBFFHKPNOC {
    ::Il2CppArray<::NGHKLMAIFFB>* PJCMMCACFNP; // 0x0
    ::System::Single LNJBLHKKMOH; // 0x8
    ::System::Single KACHGNKBIMG; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEBFFHKPNOC) == 0x10, "BEBFFHKPNOC size mismatch");
static_assert(offsetof(BEBFFHKPNOC, PJCMMCACFNP) == 0x0, "BEBFFHKPNOC.PJCMMCACFNP offset mismatch");
static_assert(offsetof(BEBFFHKPNOC, LNJBLHKKMOH) == 0x8, "BEBFFHKPNOC.LNJBLHKKMOH offset mismatch");
static_assert(offsetof(BEBFFHKPNOC, KACHGNKBIMG) == 0xC, "BEBFFHKPNOC.KACHGNKBIMG offset mismatch");
UNITYSDK_DIAG_POP
