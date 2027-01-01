#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BPOPELCLBDK__OHAGKLDEGCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59363u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x0u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x1u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPOPELCLBDK__OHAGKLDEGCC_TypeDefinitionIndex = 59363u;
#pragma pack(push, 1)
struct BPOPELCLBDK__OHAGKLDEGCC {
    ::System::Boolean IOBJFEJFLJP; // 0x0
    ::System::Boolean MOKNCFJICIC; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single IEHPFADHJFD; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPOPELCLBDK__OHAGKLDEGCC) == 0x8, "BPOPELCLBDK__OHAGKLDEGCC size mismatch");
static_assert(offsetof(BPOPELCLBDK__OHAGKLDEGCC, IOBJFEJFLJP) == 0x0, "BPOPELCLBDK__OHAGKLDEGCC.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(BPOPELCLBDK__OHAGKLDEGCC, MOKNCFJICIC) == 0x1, "BPOPELCLBDK__OHAGKLDEGCC.MOKNCFJICIC offset mismatch");
static_assert(offsetof(BPOPELCLBDK__OHAGKLDEGCC, IEHPFADHJFD) == 0x4, "BPOPELCLBDK__OHAGKLDEGCC.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
