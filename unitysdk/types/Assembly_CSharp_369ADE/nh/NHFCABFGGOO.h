#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NHFCABFGGOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59420u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x8u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x10u;
    static constexpr ::std::size_t kField_KPNLJNNFCOM = 0x14u;
    static constexpr ::std::size_t kField_FHFFJAFEDEB = 0x18u;
    static constexpr ::std::size_t kField_IDHLPHBPOBK = 0x1Cu;
    static constexpr ::std::size_t kField_NNEKAGAPJII = 0x20u;
    static constexpr ::std::size_t kField_KMNFBDDJPFG = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHFCABFGGOO_TypeDefinitionIndex = 59420u;
#pragma pack(push, 1)
struct NHFCABFGGOO {
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x0
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x8
    ::System::Single IDKONBFPBLH; // 0x10
    ::System::Single KPNLJNNFCOM; // 0x14
    ::System::Single FHFFJAFEDEB; // 0x18
    ::System::Single IDHLPHBPOBK; // 0x1C
    ::System::Single NNEKAGAPJII; // 0x20
    ::System::Boolean KMNFBDDJPFG; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHFCABFGGOO) == 0x28, "NHFCABFGGOO size mismatch");
static_assert(offsetof(NHFCABFGGOO, MCLLALGABAB) == 0x0, "NHFCABFGGOO.MCLLALGABAB offset mismatch");
static_assert(offsetof(NHFCABFGGOO, EOBLJJBOBIN) == 0x8, "NHFCABFGGOO.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(NHFCABFGGOO, IDKONBFPBLH) == 0x10, "NHFCABFGGOO.IDKONBFPBLH offset mismatch");
static_assert(offsetof(NHFCABFGGOO, KPNLJNNFCOM) == 0x14, "NHFCABFGGOO.KPNLJNNFCOM offset mismatch");
static_assert(offsetof(NHFCABFGGOO, FHFFJAFEDEB) == 0x18, "NHFCABFGGOO.FHFFJAFEDEB offset mismatch");
static_assert(offsetof(NHFCABFGGOO, IDHLPHBPOBK) == 0x1C, "NHFCABFGGOO.IDHLPHBPOBK offset mismatch");
static_assert(offsetof(NHFCABFGGOO, NNEKAGAPJII) == 0x20, "NHFCABFGGOO.NNEKAGAPJII offset mismatch");
static_assert(offsetof(NHFCABFGGOO, KMNFBDDJPFG) == 0x24, "NHFCABFGGOO.KMNFBDDJPFG offset mismatch");
UNITYSDK_DIAG_POP
