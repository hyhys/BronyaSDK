#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mi/MIGPNAOGHEP.h"

namespace offsets {
struct EPAHNPPLIAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72554u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLPPPCEPBDO = 0x0u;
    static constexpr ::std::size_t kField_LMCMNCKMMCB = 0x4u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPAHNPPLIAJ_TypeDefinitionIndex = 72554u;
#pragma pack(push, 1)
struct EPAHNPPLIAJ {
    ::MIGPNAOGHEP PLPPPCEPBDO; // 0x0
    ::System::UInt32 LMCMNCKMMCB; // 0x4
    ::System::UInt32 CMNOEFFFNPE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPAHNPPLIAJ) == 0xC, "EPAHNPPLIAJ size mismatch");
static_assert(offsetof(EPAHNPPLIAJ, PLPPPCEPBDO) == 0x0, "EPAHNPPLIAJ.PLPPPCEPBDO offset mismatch");
static_assert(offsetof(EPAHNPPLIAJ, LMCMNCKMMCB) == 0x4, "EPAHNPPLIAJ.LMCMNCKMMCB offset mismatch");
static_assert(offsetof(EPAHNPPLIAJ, CMNOEFFFNPE) == 0x8, "EPAHNPPLIAJ.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP
