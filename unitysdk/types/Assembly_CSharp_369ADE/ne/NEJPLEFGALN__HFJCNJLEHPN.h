#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NEJPLEFGALN__HFJCNJLEHPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEJDNHFJJMM = 0x0u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJPLEFGALN__HFJCNJLEHPN_TypeDefinitionIndex = 56544u;
#pragma pack(push, 1)
struct NEJPLEFGALN__HFJCNJLEHPN {
    ::KKAOOEJHHHE* IEJDNHFJJMM; // 0x0
    ::System::Int32 NALMBOOCCIN; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJPLEFGALN__HFJCNJLEHPN) == 0x10, "NEJPLEFGALN__HFJCNJLEHPN size mismatch");
static_assert(offsetof(NEJPLEFGALN__HFJCNJLEHPN, IEJDNHFJJMM) == 0x0, "NEJPLEFGALN__HFJCNJLEHPN.IEJDNHFJJMM offset mismatch");
static_assert(offsetof(NEJPLEFGALN__HFJCNJLEHPN, NALMBOOCCIN) == 0x8, "NEJPLEFGALN__HFJCNJLEHPN.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
