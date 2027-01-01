#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace AstraFX::Fireworks {
namespace offsets {
struct AstraFX_FireworksBehavior__EAECKDMFPHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50956u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDJFNJAGHH = 0x0u;
    static constexpr ::std::size_t kField_FAHLBOLIGNH = 0x4u;
    static constexpr ::std::size_t kField_ACHAOEPNEBC = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_FireworksBehavior__EAECKDMFPHM_TypeDefinitionIndex = 50956u;
#pragma pack(push, 1)
struct AstraFX_FireworksBehavior__EAECKDMFPHM {
    ::System::Int32 LMDJFNJAGHH; // 0x0
    ::System::Single FAHLBOLIGNH; // 0x4
    ::System::Single ACHAOEPNEBC; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_FireworksBehavior__EAECKDMFPHM) == 0xC, "AstraFX_FireworksBehavior__EAECKDMFPHM size mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__EAECKDMFPHM, LMDJFNJAGHH) == 0x0, "AstraFX_FireworksBehavior__EAECKDMFPHM.LMDJFNJAGHH offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__EAECKDMFPHM, FAHLBOLIGNH) == 0x4, "AstraFX_FireworksBehavior__EAECKDMFPHM.FAHLBOLIGNH offset mismatch");
static_assert(offsetof(AstraFX_FireworksBehavior__EAECKDMFPHM, ACHAOEPNEBC) == 0x8, "AstraFX_FireworksBehavior__EAECKDMFPHM.ACHAOEPNEBC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AstraFX::Fireworks
