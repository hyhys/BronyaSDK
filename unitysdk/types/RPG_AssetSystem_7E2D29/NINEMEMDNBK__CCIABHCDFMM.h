#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NINEMEMDNBK__CCIABHCDFMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43135u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNGDNNLEG = 0x0u;
    static constexpr ::std::size_t kField_ICGBJKOMOHK = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NINEMEMDNBK__CCIABHCDFMM_TypeDefinitionIndex = 43135u;
#pragma pack(push, 1)
struct NINEMEMDNBK__CCIABHCDFMM {
    ::System::UInt32 DDDNGDNNLEG; // 0x0
    ::System::UInt32 ICGBJKOMOHK; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NINEMEMDNBK__CCIABHCDFMM) == 0x8, "NINEMEMDNBK__CCIABHCDFMM size mismatch");
static_assert(offsetof(NINEMEMDNBK__CCIABHCDFMM, DDDNGDNNLEG) == 0x0, "NINEMEMDNBK__CCIABHCDFMM.DDDNGDNNLEG offset mismatch");
static_assert(offsetof(NINEMEMDNBK__CCIABHCDFMM, ICGBJKOMOHK) == 0x4, "NINEMEMDNBK__CCIABHCDFMM.ICGBJKOMOHK offset mismatch");
UNITYSDK_DIAG_POP
