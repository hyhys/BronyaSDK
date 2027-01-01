#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

namespace offsets {
struct BFFKCODOCCC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLJHAHDELAL = 0x0u;
    static constexpr ::std::size_t kField_OPJFHKOOBBK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFFKCODOCCC_TypeDefinitionIndex = 60203u;
#pragma pack(push, 1)
struct BFFKCODOCCC {
    ::System::RuntimeTypeHandle OLJHAHDELAL; // 0x0
    ::System::Boolean OPJFHKOOBBK; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFFKCODOCCC) == 0x10, "BFFKCODOCCC size mismatch");
static_assert(offsetof(BFFKCODOCCC, OLJHAHDELAL) == 0x0, "BFFKCODOCCC.OLJHAHDELAL offset mismatch");
static_assert(offsetof(BFFKCODOCCC, OPJFHKOOBBK) == 0x8, "BFFKCODOCCC.OPJFHKOOBBK offset mismatch");
UNITYSDK_DIAG_POP
