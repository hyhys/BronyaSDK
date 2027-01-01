#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerAvatarRarityType.h"

namespace offsets {
struct FOMHMBKPEDB__AEHEPMPDEFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x0u;
    static constexpr ::std::size_t kField_KPAHFGEFKEB = 0x4u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x8u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMHMBKPEDB__AEHEPMPDEFI_TypeDefinitionIndex = 61453u;
#pragma pack(push, 1)
struct FOMHMBKPEDB__AEHEPMPDEFI {
    ::System::UInt32 AAGKEBFHLMC; // 0x0
    ::System::UInt32 KPAHFGEFKEB; // 0x4
    ::System::UInt32 GBJLLAJJEOL; // 0x8
    ::RPG::GameCore::CombatPowerAvatarRarityType PMIEAEGJNMJ; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMHMBKPEDB__AEHEPMPDEFI) == 0x10, "FOMHMBKPEDB__AEHEPMPDEFI size mismatch");
static_assert(offsetof(FOMHMBKPEDB__AEHEPMPDEFI, AAGKEBFHLMC) == 0x0, "FOMHMBKPEDB__AEHEPMPDEFI.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__AEHEPMPDEFI, KPAHFGEFKEB) == 0x4, "FOMHMBKPEDB__AEHEPMPDEFI.KPAHFGEFKEB offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__AEHEPMPDEFI, GBJLLAJJEOL) == 0x8, "FOMHMBKPEDB__AEHEPMPDEFI.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__AEHEPMPDEFI, PMIEAEGJNMJ) == 0xC, "FOMHMBKPEDB__AEHEPMPDEFI.PMIEAEGJNMJ offset mismatch");
UNITYSDK_DIAG_POP
