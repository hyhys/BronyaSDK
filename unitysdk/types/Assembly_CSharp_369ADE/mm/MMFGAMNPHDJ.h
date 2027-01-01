#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MMFGAMNPHDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68849u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x0u;
    static constexpr ::std::size_t kField_DEFBCHJCDGL = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMFGAMNPHDJ_TypeDefinitionIndex = 68849u;
#pragma pack(push, 1)
struct MMFGAMNPHDJ {
    ::System::UInt32 CMNOEFFFNPE; // 0x0
    ::System::UInt32 DEFBCHJCDGL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMFGAMNPHDJ) == 0x8, "MMFGAMNPHDJ size mismatch");
static_assert(offsetof(MMFGAMNPHDJ, CMNOEFFFNPE) == 0x0, "MMFGAMNPHDJ.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(MMFGAMNPHDJ, DEFBCHJCDGL) == 0x4, "MMFGAMNPHDJ.DEFBCHJCDGL offset mismatch");
UNITYSDK_DIAG_POP
