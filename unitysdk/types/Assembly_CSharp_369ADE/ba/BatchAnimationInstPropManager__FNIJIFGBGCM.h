#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BatchAnimationInstPropManager__FNIJIFGBGCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49165u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x0u;
    static constexpr ::std::size_t kField_BJIOBCHFCAA = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationInstPropManager__FNIJIFGBGCM_TypeDefinitionIndex = 49165u;
#pragma pack(push, 1)
struct BatchAnimationInstPropManager__FNIJIFGBGCM {
    ::System::UInt32 GMDBHJKEAEI; // 0x0
    ::System::Int32 BJIOBCHFCAA; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationInstPropManager__FNIJIFGBGCM) == 0x8, "BatchAnimationInstPropManager__FNIJIFGBGCM size mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__FNIJIFGBGCM, GMDBHJKEAEI) == 0x0, "BatchAnimationInstPropManager__FNIJIFGBGCM.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager__FNIJIFGBGCM, BJIOBCHFCAA) == 0x4, "BatchAnimationInstPropManager__FNIJIFGBGCM.BJIOBCHFCAA offset mismatch");
UNITYSDK_DIAG_POP
