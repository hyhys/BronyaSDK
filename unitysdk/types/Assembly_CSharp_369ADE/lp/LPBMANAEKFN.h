#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtDefenceCharacterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

namespace offsets {
struct LPBMANAEKFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56606u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x4u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x8u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0xCu;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x10u;
    static constexpr ::std::size_t kField_EPFPKBLIIOI = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPBMANAEKFN_TypeDefinitionIndex = 56606u;
#pragma pack(push, 1)
struct LPBMANAEKFN {
    ::RPG::GameCore::RtDefenceCharacterType GMPGDEINODK; // 0x0
    ::System::UInt32 JIDLKIHJLFL; // 0x4
    ::System::UInt32 AAGKEBFHLMC; // 0x8
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0xC
    ::RPG::GameCore::FixVec3 PECPBEOHOJC; // 0x10
    ::RPG::GameCore::FixPoint EPFPKBLIIOI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPBMANAEKFN) == 0x30, "LPBMANAEKFN size mismatch");
static_assert(offsetof(LPBMANAEKFN, GMPGDEINODK) == 0x0, "LPBMANAEKFN.GMPGDEINODK offset mismatch");
static_assert(offsetof(LPBMANAEKFN, JIDLKIHJLFL) == 0x4, "LPBMANAEKFN.JIDLKIHJLFL offset mismatch");
static_assert(offsetof(LPBMANAEKFN, AAGKEBFHLMC) == 0x8, "LPBMANAEKFN.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(LPBMANAEKFN, BEGKIKOGEOD) == 0xC, "LPBMANAEKFN.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(LPBMANAEKFN, PECPBEOHOJC) == 0x10, "LPBMANAEKFN.PECPBEOHOJC offset mismatch");
static_assert(offsetof(LPBMANAEKFN, EPFPKBLIIOI) == 0x28, "LPBMANAEKFN.EPFPKBLIIOI offset mismatch");
UNITYSDK_DIAG_POP
