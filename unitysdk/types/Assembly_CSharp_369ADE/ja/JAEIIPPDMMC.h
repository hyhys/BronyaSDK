#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JAEIIPPDMMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64784u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGOOCHNOKBH = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAEIIPPDMMC_TypeDefinitionIndex = 64784u;
#pragma pack(push, 1)
struct JAEIIPPDMMC {
    ::RPG::Client::RuntimeGroupManager__GroupRefreshExtraInfo* PGOOCHNOKBH; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAEIIPPDMMC) == 0x8, "JAEIIPPDMMC size mismatch");
static_assert(offsetof(JAEIIPPDMMC, PGOOCHNOKBH) == 0x0, "JAEIIPPDMMC.PGOOCHNOKBH offset mismatch");
UNITYSDK_DIAG_POP
