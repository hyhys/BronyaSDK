#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OOKOJKPGDDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45194u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDFHEDMFPCI = 0x0u;
    static constexpr ::std::size_t kField_CAMAAGJIFMG = 0x4u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x8u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0xCu;
    static constexpr ::std::size_t kField_PNFLJNFNCIJ = 0x10u;
    static constexpr ::std::size_t kField_JGJJCMJGGOF = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOKOJKPGDDP_TypeDefinitionIndex = 45194u;
#pragma pack(push, 1)
struct OOKOJKPGDDP {
    ::System::Single FDFHEDMFPCI; // 0x0
    ::System::Single CAMAAGJIFMG; // 0x4
    ::System::Single IEHPFADHJFD; // 0x8
    ::System::Single GAFENHHEBPG; // 0xC
    ::System::UInt32 PNFLJNFNCIJ; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::Double JGJJCMJGGOF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOKOJKPGDDP) == 0x20, "OOKOJKPGDDP size mismatch");
static_assert(offsetof(OOKOJKPGDDP, FDFHEDMFPCI) == 0x0, "OOKOJKPGDDP.FDFHEDMFPCI offset mismatch");
static_assert(offsetof(OOKOJKPGDDP, CAMAAGJIFMG) == 0x4, "OOKOJKPGDDP.CAMAAGJIFMG offset mismatch");
static_assert(offsetof(OOKOJKPGDDP, IEHPFADHJFD) == 0x8, "OOKOJKPGDDP.IEHPFADHJFD offset mismatch");
static_assert(offsetof(OOKOJKPGDDP, GAFENHHEBPG) == 0xC, "OOKOJKPGDDP.GAFENHHEBPG offset mismatch");
static_assert(offsetof(OOKOJKPGDDP, PNFLJNFNCIJ) == 0x10, "OOKOJKPGDDP.PNFLJNFNCIJ offset mismatch");
static_assert(offsetof(OOKOJKPGDDP, JGJJCMJGGOF) == 0x18, "OOKOJKPGDDP.JGJJCMJGGOF offset mismatch");
UNITYSDK_DIAG_POP
