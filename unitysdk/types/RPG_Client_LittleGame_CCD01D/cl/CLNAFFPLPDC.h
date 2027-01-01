#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLNAFFPLPDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45163u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCFIBKFGLCG = 0x0u;
    static constexpr ::std::size_t kField_OKHHHLKPDOH = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLNAFFPLPDC_TypeDefinitionIndex = 45163u;
#pragma pack(push, 1)
struct CLNAFFPLPDC {
    ::System::Boolean PCFIBKFGLCG; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 OKHHHLKPDOH; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLNAFFPLPDC) == 0x8, "CLNAFFPLPDC size mismatch");
static_assert(offsetof(CLNAFFPLPDC, PCFIBKFGLCG) == 0x0, "CLNAFFPLPDC.PCFIBKFGLCG offset mismatch");
static_assert(offsetof(CLNAFFPLPDC, OKHHHLKPDOH) == 0x4, "CLNAFFPLPDC.OKHHHLKPDOH offset mismatch");
UNITYSDK_DIAG_POP
