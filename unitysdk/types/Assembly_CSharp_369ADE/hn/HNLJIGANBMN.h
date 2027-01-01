#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HNLJIGANBMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x0u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNLJIGANBMN_TypeDefinitionIndex = 56531u;
#pragma pack(push, 1)
struct HNLJIGANBMN {
    ::CENEFPOMFKG* IJGAPCNDIAG; // 0x0
    ::System::Int32 NALMBOOCCIN; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNLJIGANBMN) == 0x10, "HNLJIGANBMN size mismatch");
static_assert(offsetof(HNLJIGANBMN, IJGAPCNDIAG) == 0x0, "HNLJIGANBMN.IJGAPCNDIAG offset mismatch");
static_assert(offsetof(HNLJIGANBMN, NALMBOOCCIN) == 0x8, "HNLJIGANBMN.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
