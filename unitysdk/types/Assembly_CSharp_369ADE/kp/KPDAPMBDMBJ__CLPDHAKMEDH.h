#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KPDAPMBDMBJ__CLPDHAKMEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63056u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x0u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPDAPMBDMBJ__CLPDHAKMEDH_TypeDefinitionIndex = 63056u;
#pragma pack(push, 1)
struct KPDAPMBDMBJ__CLPDHAKMEDH {
    ::System::Int32 MBCACNKDMFG; // 0x0
    ::System::Single MNDFOPKBHKP; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPDAPMBDMBJ__CLPDHAKMEDH) == 0x8, "KPDAPMBDMBJ__CLPDHAKMEDH size mismatch");
static_assert(offsetof(KPDAPMBDMBJ__CLPDHAKMEDH, MBCACNKDMFG) == 0x0, "KPDAPMBDMBJ__CLPDHAKMEDH.MBCACNKDMFG offset mismatch");
static_assert(offsetof(KPDAPMBDMBJ__CLPDHAKMEDH, MNDFOPKBHKP) == 0x4, "KPDAPMBDMBJ__CLPDHAKMEDH.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
