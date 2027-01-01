#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LEIJDCFGOLB__GMMKKLCOLEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43213u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAJPAGKBBML = 0x0u;
    static constexpr ::std::size_t kField_ONOHOALAFNA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEIJDCFGOLB__GMMKKLCOLEN_TypeDefinitionIndex = 43213u;
#pragma pack(push, 1)
struct LEIJDCFGOLB__GMMKKLCOLEN {
    ::System::String* CAJPAGKBBML; // 0x0
    ::RPG::Client::RPGProfilerMarker* ONOHOALAFNA; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEIJDCFGOLB__GMMKKLCOLEN) == 0x10, "LEIJDCFGOLB__GMMKKLCOLEN size mismatch");
static_assert(offsetof(LEIJDCFGOLB__GMMKKLCOLEN, CAJPAGKBBML) == 0x0, "LEIJDCFGOLB__GMMKKLCOLEN.CAJPAGKBBML offset mismatch");
static_assert(offsetof(LEIJDCFGOLB__GMMKKLCOLEN, ONOHOALAFNA) == 0x8, "LEIJDCFGOLB__GMMKKLCOLEN.ONOHOALAFNA offset mismatch");
UNITYSDK_DIAG_POP
