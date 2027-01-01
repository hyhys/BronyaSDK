#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nm/NMBOAAMFBCN__JJIBAMDEEHG.h"

namespace offsets {
struct NMBOAAMFBCN__EKMKHJONMCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCGHMHPPLOH = 0x0u;
    static constexpr ::std::size_t kField_BJIIHGMHHBE = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMBOAAMFBCN__EKMKHJONMCA_TypeDefinitionIndex = 63138u;
#pragma pack(push, 1)
struct NMBOAAMFBCN__EKMKHJONMCA {
    ::NMBOAAMFBCN__JJIBAMDEEHG GCGHMHPPLOH; // 0x0
    ::RPG::GameCore::GameEntity* BJIIHGMHHBE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMBOAAMFBCN__EKMKHJONMCA) == 0x20, "NMBOAAMFBCN__EKMKHJONMCA size mismatch");
static_assert(offsetof(NMBOAAMFBCN__EKMKHJONMCA, GCGHMHPPLOH) == 0x0, "NMBOAAMFBCN__EKMKHJONMCA.GCGHMHPPLOH offset mismatch");
static_assert(offsetof(NMBOAAMFBCN__EKMKHJONMCA, BJIIHGMHHBE) == 0x18, "NMBOAAMFBCN__EKMKHJONMCA.BJIIHGMHHBE offset mismatch");
UNITYSDK_DIAG_POP
