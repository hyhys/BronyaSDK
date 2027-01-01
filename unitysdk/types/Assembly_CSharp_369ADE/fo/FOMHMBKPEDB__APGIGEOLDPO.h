#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"

namespace offsets {
struct FOMHMBKPEDB__APGIGEOLDPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61454u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x0u;
    static constexpr ::std::size_t kField_KPAHFGEFKEB = 0x4u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x8u;
    static constexpr ::std::size_t kField_PMIEAEGJNMJ = 0xCu;
    static constexpr ::std::size_t kField_GCIDABGHIHN = 0x10u;
    static constexpr ::std::size_t kField_NKNGACHHOFE = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMHMBKPEDB__APGIGEOLDPO_TypeDefinitionIndex = 61454u;
#pragma pack(push, 1)
struct FOMHMBKPEDB__APGIGEOLDPO {
    ::System::UInt32 AAGKEBFHLMC; // 0x0
    ::System::UInt32 KPAHFGEFKEB; // 0x4
    ::System::UInt32 GBJLLAJJEOL; // 0x8
    ::System::UInt32 PMIEAEGJNMJ; // 0xC
    ::RPG::GameCore::AvatarBaseType GCIDABGHIHN; // 0x10
    ::RPG::GameCore::AvatarBaseType NKNGACHHOFE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMHMBKPEDB__APGIGEOLDPO) == 0x18, "FOMHMBKPEDB__APGIGEOLDPO size mismatch");
static_assert(offsetof(FOMHMBKPEDB__APGIGEOLDPO, AAGKEBFHLMC) == 0x0, "FOMHMBKPEDB__APGIGEOLDPO.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__APGIGEOLDPO, KPAHFGEFKEB) == 0x4, "FOMHMBKPEDB__APGIGEOLDPO.KPAHFGEFKEB offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__APGIGEOLDPO, GBJLLAJJEOL) == 0x8, "FOMHMBKPEDB__APGIGEOLDPO.GBJLLAJJEOL offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__APGIGEOLDPO, PMIEAEGJNMJ) == 0xC, "FOMHMBKPEDB__APGIGEOLDPO.PMIEAEGJNMJ offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__APGIGEOLDPO, GCIDABGHIHN) == 0x10, "FOMHMBKPEDB__APGIGEOLDPO.GCIDABGHIHN offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__APGIGEOLDPO, NKNGACHHOFE) == 0x14, "FOMHMBKPEDB__APGIGEOLDPO.NKNGACHHOFE offset mismatch");
UNITYSDK_DIAG_POP
