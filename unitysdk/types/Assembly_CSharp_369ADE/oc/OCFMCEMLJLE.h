#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OCFMCEMLJLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69447u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x0u;
    static constexpr ::std::size_t kField_MODPKCCOAJL = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCFMCEMLJLE_TypeDefinitionIndex = 69447u;
#pragma pack(push, 1)
struct OCFMCEMLJLE {
    ::System::UInt32 PHFMCACHFIJ; // 0x0
    ::System::UInt32 MODPKCCOAJL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCFMCEMLJLE) == 0x8, "OCFMCEMLJLE size mismatch");
static_assert(offsetof(OCFMCEMLJLE, PHFMCACHFIJ) == 0x0, "OCFMCEMLJLE.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(OCFMCEMLJLE, MODPKCCOAJL) == 0x4, "OCFMCEMLJLE.MODPKCCOAJL offset mismatch");
UNITYSDK_DIAG_POP
