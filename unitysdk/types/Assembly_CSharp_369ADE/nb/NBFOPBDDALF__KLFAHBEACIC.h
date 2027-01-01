#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct NBFOPBDDALF__KLFAHBEACIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71823u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x0u;
    static constexpr ::std::size_t kField_JCLPBICAKGA = 0x8u;
    static constexpr ::std::size_t kField_GCMLFCLPCGG = 0x10u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x18u;
    static constexpr ::std::size_t kField_GJDNEFFDPFC = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBFOPBDDALF__KLFAHBEACIC_TypeDefinitionIndex = 71823u;
#pragma pack(push, 1)
struct NBFOPBDDALF__KLFAHBEACIC {
    ::System::Boolean NLDLLPECLCH; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::UnityEngine::Collider* JCLPBICAKGA; // 0x8
    ::UnityEngine::Collider* GCMLFCLPCGG; // 0x10
    ::UnityEngine::Vector3 KCBPBMOJOKJ; // 0x18
    ::System::Single GJDNEFFDPFC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBFOPBDDALF__KLFAHBEACIC) == 0x28, "NBFOPBDDALF__KLFAHBEACIC size mismatch");
static_assert(offsetof(NBFOPBDDALF__KLFAHBEACIC, NLDLLPECLCH) == 0x0, "NBFOPBDDALF__KLFAHBEACIC.NLDLLPECLCH offset mismatch");
static_assert(offsetof(NBFOPBDDALF__KLFAHBEACIC, JCLPBICAKGA) == 0x8, "NBFOPBDDALF__KLFAHBEACIC.JCLPBICAKGA offset mismatch");
static_assert(offsetof(NBFOPBDDALF__KLFAHBEACIC, GCMLFCLPCGG) == 0x10, "NBFOPBDDALF__KLFAHBEACIC.GCMLFCLPCGG offset mismatch");
static_assert(offsetof(NBFOPBDDALF__KLFAHBEACIC, KCBPBMOJOKJ) == 0x18, "NBFOPBDDALF__KLFAHBEACIC.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(NBFOPBDDALF__KLFAHBEACIC, GJDNEFFDPFC) == 0x24, "NBFOPBDDALF__KLFAHBEACIC.GJDNEFFDPFC offset mismatch");
UNITYSDK_DIAG_POP
