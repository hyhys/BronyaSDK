#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CCMOIFIMAIL__LLIKCMEEIAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77172u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABNPHONMCEP = 0x0u;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x4u;
    static constexpr ::std::size_t kField_BGFPGNDIOII = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCMOIFIMAIL__LLIKCMEEIAG_TypeDefinitionIndex = 77172u;
#pragma pack(push, 1)
struct CCMOIFIMAIL__LLIKCMEEIAG {
    ::System::Int32 ABNPHONMCEP; // 0x0
    ::System::Boolean NLDLLPECLCH; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::RPG::Client::OpenWorld::StreamingItemData* BGFPGNDIOII; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCMOIFIMAIL__LLIKCMEEIAG) == 0x10, "CCMOIFIMAIL__LLIKCMEEIAG size mismatch");
static_assert(offsetof(CCMOIFIMAIL__LLIKCMEEIAG, ABNPHONMCEP) == 0x0, "CCMOIFIMAIL__LLIKCMEEIAG.ABNPHONMCEP offset mismatch");
static_assert(offsetof(CCMOIFIMAIL__LLIKCMEEIAG, NLDLLPECLCH) == 0x4, "CCMOIFIMAIL__LLIKCMEEIAG.NLDLLPECLCH offset mismatch");
static_assert(offsetof(CCMOIFIMAIL__LLIKCMEEIAG, BGFPGNDIOII) == 0x8, "CCMOIFIMAIL__LLIKCMEEIAG.BGFPGNDIOII offset mismatch");
UNITYSDK_DIAG_POP
