#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct GNACIJDMBOK__GBLGFHDAHPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80300u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x0u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x8u;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x14u;
    static constexpr ::std::size_t kField_ELHCMMCHDOB = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNACIJDMBOK__GBLGFHDAHPO_TypeDefinitionIndex = 80300u;
#pragma pack(push, 1)
struct GNACIJDMBOK__GBLGFHDAHPO {
    ::UnityEngine::Transform* BNLCCCCMABF; // 0x0
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x8
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x14
    ::UnityEngine::Vector3 ELHCMMCHDOB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNACIJDMBOK__GBLGFHDAHPO) == 0x30, "GNACIJDMBOK__GBLGFHDAHPO size mismatch");
static_assert(offsetof(GNACIJDMBOK__GBLGFHDAHPO, BNLCCCCMABF) == 0x0, "GNACIJDMBOK__GBLGFHDAHPO.BNLCCCCMABF offset mismatch");
static_assert(offsetof(GNACIJDMBOK__GBLGFHDAHPO, AIBGEDIGEOO) == 0x8, "GNACIJDMBOK__GBLGFHDAHPO.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(GNACIJDMBOK__GBLGFHDAHPO, LOLLEGPLMOO) == 0x14, "GNACIJDMBOK__GBLGFHDAHPO.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(GNACIJDMBOK__GBLGFHDAHPO, ELHCMMCHDOB) == 0x24, "GNACIJDMBOK__GBLGFHDAHPO.ELHCMMCHDOB offset mismatch");
UNITYSDK_DIAG_POP
