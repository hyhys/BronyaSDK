#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CFHAILABBJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNBGMDDOHEA = 0x0u;
    static constexpr ::std::size_t kField_CFNFGIHFHLD = 0x4u;
    static constexpr ::std::size_t kField_IPGANEDGOIJ = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFHAILABBJG_TypeDefinitionIndex = 63316u;
#pragma pack(push, 1)
struct CFHAILABBJG {
    ::System::UInt32 FNBGMDDOHEA; // 0x0
    ::System::UInt32 CFNFGIHFHLD; // 0x4
    ::RPG::GameCore::GameEntity* IPGANEDGOIJ; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFHAILABBJG) == 0x10, "CFHAILABBJG size mismatch");
static_assert(offsetof(CFHAILABBJG, FNBGMDDOHEA) == 0x0, "CFHAILABBJG.FNBGMDDOHEA offset mismatch");
static_assert(offsetof(CFHAILABBJG, CFNFGIHFHLD) == 0x4, "CFHAILABBJG.CFNFGIHFHLD offset mismatch");
static_assert(offsetof(CFHAILABBJG, IPGANEDGOIJ) == 0x8, "CFHAILABBJG.IPGANEDGOIJ offset mismatch");
UNITYSDK_DIAG_POP
