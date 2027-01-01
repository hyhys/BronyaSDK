#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IMMMHLKHCCO__IFKBFGBLKNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56535u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x0u;
    static constexpr ::std::size_t kField_NGIJFAEONCK = 0x8u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x10u;
    static constexpr ::std::size_t kField_BEEAIJDOAAA = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMMMHLKHCCO__IFKBFGBLKNP_TypeDefinitionIndex = 56535u;
#pragma pack(push, 1)
struct IMMMHLKHCCO__IFKBFGBLKNP {
    ::CENEFPOMFKG* IJGAPCNDIAG; // 0x0
    ::RPG::GameCore::GameEntity* NGIJFAEONCK; // 0x8
    ::System::Int32 NALMBOOCCIN; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::KFELGAIGHAP* BEEAIJDOAAA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMMMHLKHCCO__IFKBFGBLKNP) == 0x20, "IMMMHLKHCCO__IFKBFGBLKNP size mismatch");
static_assert(offsetof(IMMMHLKHCCO__IFKBFGBLKNP, IJGAPCNDIAG) == 0x0, "IMMMHLKHCCO__IFKBFGBLKNP.IJGAPCNDIAG offset mismatch");
static_assert(offsetof(IMMMHLKHCCO__IFKBFGBLKNP, NGIJFAEONCK) == 0x8, "IMMMHLKHCCO__IFKBFGBLKNP.NGIJFAEONCK offset mismatch");
static_assert(offsetof(IMMMHLKHCCO__IFKBFGBLKNP, NALMBOOCCIN) == 0x10, "IMMMHLKHCCO__IFKBFGBLKNP.NALMBOOCCIN offset mismatch");
static_assert(offsetof(IMMMHLKHCCO__IFKBFGBLKNP, BEEAIJDOAAA) == 0x18, "IMMMHLKHCCO__IFKBFGBLKNP.BEEAIJDOAAA offset mismatch");
UNITYSDK_DIAG_POP
