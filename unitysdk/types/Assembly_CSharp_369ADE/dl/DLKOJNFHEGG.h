#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DLKOJNFHEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66858u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMKOBNPLMKD = 0x0u;
    static constexpr ::std::size_t kField_LOGDKLFIOMP = 0x8u;
    static constexpr ::std::size_t kField_HPNHEIEBFAP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKOJNFHEGG_TypeDefinitionIndex = 66858u;
#pragma pack(push, 1)
struct DLKOJNFHEGG {
    ::System::Boolean FMKOBNPLMKD; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::HKENHAIMOCH* LOGDKLFIOMP; // 0x8
    ::Il2CppObject* HPNHEIEBFAP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKOJNFHEGG) == 0x18, "DLKOJNFHEGG size mismatch");
static_assert(offsetof(DLKOJNFHEGG, FMKOBNPLMKD) == 0x0, "DLKOJNFHEGG.FMKOBNPLMKD offset mismatch");
static_assert(offsetof(DLKOJNFHEGG, LOGDKLFIOMP) == 0x8, "DLKOJNFHEGG.LOGDKLFIOMP offset mismatch");
static_assert(offsetof(DLKOJNFHEGG, HPNHEIEBFAP) == 0x10, "DLKOJNFHEGG.HPNHEIEBFAP offset mismatch");
UNITYSDK_DIAG_POP
