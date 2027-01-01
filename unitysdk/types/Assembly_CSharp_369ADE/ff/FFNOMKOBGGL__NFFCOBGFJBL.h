#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

namespace offsets {
struct FFNOMKOBGGL__NFFCOBGFJBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76630u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLCBFBENLEC = 0x0u;
    static constexpr ::std::size_t kField_CBHMPMHADIH = 0x8u;
    static constexpr ::std::size_t kField_LBOEPFJFJKE = 0x18u;
    static constexpr ::std::size_t kField_BJNCGCIKIMN = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFNOMKOBGGL__NFFCOBGFJBL_TypeDefinitionIndex = 76630u;
#pragma pack(push, 1)
struct FFNOMKOBGGL__NFFCOBGFJBL {
    ::RPG::GameCore::GameEntity* JLCBFBENLEC; // 0x0
    ::UnityEngine::Rect CBHMPMHADIH; // 0x8
    ::RPG::GameCore::RtDefenceUnitRow* LBOEPFJFJKE; // 0x18
    ::System::UInt32 BJNCGCIKIMN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFNOMKOBGGL__NFFCOBGFJBL) == 0x28, "FFNOMKOBGGL__NFFCOBGFJBL size mismatch");
static_assert(offsetof(FFNOMKOBGGL__NFFCOBGFJBL, JLCBFBENLEC) == 0x0, "FFNOMKOBGGL__NFFCOBGFJBL.JLCBFBENLEC offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__NFFCOBGFJBL, CBHMPMHADIH) == 0x8, "FFNOMKOBGGL__NFFCOBGFJBL.CBHMPMHADIH offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__NFFCOBGFJBL, LBOEPFJFJKE) == 0x18, "FFNOMKOBGGL__NFFCOBGFJBL.LBOEPFJFJKE offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__NFFCOBGFJBL, BJNCGCIKIMN) == 0x20, "FFNOMKOBGGL__NFFCOBGFJBL.BJNCGCIKIMN offset mismatch");
UNITYSDK_DIAG_POP
