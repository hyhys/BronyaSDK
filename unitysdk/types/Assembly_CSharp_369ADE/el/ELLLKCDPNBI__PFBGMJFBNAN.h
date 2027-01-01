#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ELLLKCDPNBI__PFBGMJFBNAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50075u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x0u;
    static constexpr ::std::size_t kField_AMJEGFEPIJI = 0x8u;
    static constexpr ::std::size_t kField_JBDPKIJKMIO = 0xCu;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELLLKCDPNBI__PFBGMJFBNAN_TypeDefinitionIndex = 50075u;
#pragma pack(push, 1)
struct ELLLKCDPNBI__PFBGMJFBNAN {
    ::System::String* GFNAPNFFGPJ; // 0x0
    ::System::Int32 AMJEGFEPIJI; // 0x8
    ::System::Boolean JBDPKIJKMIO; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::Int32 MIPCILCJBMP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELLLKCDPNBI__PFBGMJFBNAN) == 0x18, "ELLLKCDPNBI__PFBGMJFBNAN size mismatch");
static_assert(offsetof(ELLLKCDPNBI__PFBGMJFBNAN, GFNAPNFFGPJ) == 0x0, "ELLLKCDPNBI__PFBGMJFBNAN.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(ELLLKCDPNBI__PFBGMJFBNAN, AMJEGFEPIJI) == 0x8, "ELLLKCDPNBI__PFBGMJFBNAN.AMJEGFEPIJI offset mismatch");
static_assert(offsetof(ELLLKCDPNBI__PFBGMJFBNAN, JBDPKIJKMIO) == 0xC, "ELLLKCDPNBI__PFBGMJFBNAN.JBDPKIJKMIO offset mismatch");
static_assert(offsetof(ELLLKCDPNBI__PFBGMJFBNAN, MIPCILCJBMP) == 0x10, "ELLLKCDPNBI__PFBGMJFBNAN.MIPCILCJBMP offset mismatch");
UNITYSDK_DIAG_POP
