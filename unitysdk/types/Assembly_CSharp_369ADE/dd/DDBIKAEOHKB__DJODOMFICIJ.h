#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinKeywordEventType.h"

namespace offsets {
struct DDBIKAEOHKB__DJODOMFICIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58322u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAOACNPDOLD = 0x0u;
    static constexpr ::std::size_t kField_AOAKAAHHHIB = 0x8u;
    static constexpr ::std::size_t kField_PMEOHICGMHL = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDBIKAEOHKB__DJODOMFICIJ_TypeDefinitionIndex = 58322u;
#pragma pack(push, 1)
struct DDBIKAEOHKB__DJODOMFICIJ {
    ::RPG::GameCore::FateRinKeywordEventType LAOACNPDOLD; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::Type* AOAKAAHHHIB; // 0x8
    ::MKPPJMBJLMO* PMEOHICGMHL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDBIKAEOHKB__DJODOMFICIJ) == 0x18, "DDBIKAEOHKB__DJODOMFICIJ size mismatch");
static_assert(offsetof(DDBIKAEOHKB__DJODOMFICIJ, LAOACNPDOLD) == 0x0, "DDBIKAEOHKB__DJODOMFICIJ.LAOACNPDOLD offset mismatch");
static_assert(offsetof(DDBIKAEOHKB__DJODOMFICIJ, AOAKAAHHHIB) == 0x8, "DDBIKAEOHKB__DJODOMFICIJ.AOAKAAHHHIB offset mismatch");
static_assert(offsetof(DDBIKAEOHKB__DJODOMFICIJ, PMEOHICGMHL) == 0x10, "DDBIKAEOHKB__DJODOMFICIJ.PMEOHICGMHL offset mismatch");
UNITYSDK_DIAG_POP
