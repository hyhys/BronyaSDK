#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CONMELGMDLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56421u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CONMELGMDLP_TypeDefinitionIndex = 56421u;
#pragma pack(push, 1)
struct CONMELGMDLP {
    ::System::String* BFLIFKBEOPJ; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CONMELGMDLP) == 0x10, "CONMELGMDLP size mismatch");
static_assert(offsetof(CONMELGMDLP, BFLIFKBEOPJ) == 0x0, "CONMELGMDLP.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(CONMELGMDLP, GMDBHJKEAEI) == 0x8, "CONMELGMDLP.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
