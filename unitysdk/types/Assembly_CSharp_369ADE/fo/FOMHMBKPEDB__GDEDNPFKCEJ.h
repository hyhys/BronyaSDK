#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"

namespace offsets {
struct FOMHMBKPEDB__GDEDNPFKCEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKNGACHHOFE = 0x0u;
    static constexpr ::std::size_t kField_GPPNDCIGEDG = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMHMBKPEDB__GDEDNPFKCEJ_TypeDefinitionIndex = 61455u;
#pragma pack(push, 1)
struct FOMHMBKPEDB__GDEDNPFKCEJ {
    ::RPG::GameCore::AvatarBaseType NKNGACHHOFE; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GPPNDCIGEDG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMHMBKPEDB__GDEDNPFKCEJ) == 0x10, "FOMHMBKPEDB__GDEDNPFKCEJ size mismatch");
static_assert(offsetof(FOMHMBKPEDB__GDEDNPFKCEJ, NKNGACHHOFE) == 0x0, "FOMHMBKPEDB__GDEDNPFKCEJ.NKNGACHHOFE offset mismatch");
static_assert(offsetof(FOMHMBKPEDB__GDEDNPFKCEJ, GPPNDCIGEDG) == 0x8, "FOMHMBKPEDB__GDEDNPFKCEJ.GPPNDCIGEDG offset mismatch");
UNITYSDK_DIAG_POP
