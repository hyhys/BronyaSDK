#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CHHGDAFEKKD__LIIADGIJNOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50548u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOCKPBFDCLK = 0x0u;
    static constexpr ::std::size_t kField_DMPPOPKBLME = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHHGDAFEKKD__LIIADGIJNOO_TypeDefinitionIndex = 50548u;
#pragma pack(push, 1)
struct CHHGDAFEKKD__LIIADGIJNOO {
    ::System::Single OOCKPBFDCLK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::EnviromentSystem::EnviromentProfile* DMPPOPKBLME; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHHGDAFEKKD__LIIADGIJNOO) == 0x10, "CHHGDAFEKKD__LIIADGIJNOO size mismatch");
static_assert(offsetof(CHHGDAFEKKD__LIIADGIJNOO, OOCKPBFDCLK) == 0x0, "CHHGDAFEKKD__LIIADGIJNOO.OOCKPBFDCLK offset mismatch");
static_assert(offsetof(CHHGDAFEKKD__LIIADGIJNOO, DMPPOPKBLME) == 0x8, "CHHGDAFEKKD__LIIADGIJNOO.DMPPOPKBLME offset mismatch");
UNITYSDK_DIAG_POP
