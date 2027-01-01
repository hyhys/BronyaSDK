#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DJHFNPNPPEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82360u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFCHJFPOCIA = 0x0u;
    static constexpr ::std::size_t kField_ODHLCAOHKAD = 0x8u;
    static constexpr ::std::size_t kField_KKNOBGJMDDN = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJHFNPNPPEK_TypeDefinitionIndex = 82360u;
#pragma pack(push, 1)
struct DJHFNPNPPEK {
    ::System::UInt64 MFCHJFPOCIA; // 0x0
    ::System::UInt32 ODHLCAOHKAD; // 0x8
    ::System::UInt32 KKNOBGJMDDN; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJHFNPNPPEK) == 0x10, "DJHFNPNPPEK size mismatch");
static_assert(offsetof(DJHFNPNPPEK, MFCHJFPOCIA) == 0x0, "DJHFNPNPPEK.MFCHJFPOCIA offset mismatch");
static_assert(offsetof(DJHFNPNPPEK, ODHLCAOHKAD) == 0x8, "DJHFNPNPPEK.ODHLCAOHKAD offset mismatch");
static_assert(offsetof(DJHFNPNPPEK, KKNOBGJMDDN) == 0xC, "DJHFNPNPPEK.KKNOBGJMDDN offset mismatch");
UNITYSDK_DIAG_POP
