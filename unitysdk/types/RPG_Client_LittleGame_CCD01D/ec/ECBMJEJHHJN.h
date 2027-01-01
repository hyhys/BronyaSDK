#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ECBMJEJHHJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45100u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x0u;
    static constexpr ::std::size_t kField_LJCKCHCOHEP = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECBMJEJHHJN_TypeDefinitionIndex = 45100u;
#pragma pack(push, 1)
struct ECBMJEJHHJN {
    ::System::Int32 NJGKCPOOHDM; // 0x0
    ::System::Boolean LJCKCHCOHEP; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECBMJEJHHJN) == 0x8, "ECBMJEJHHJN size mismatch");
static_assert(offsetof(ECBMJEJHHJN, NJGKCPOOHDM) == 0x0, "ECBMJEJHHJN.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(ECBMJEJHHJN, LJCKCHCOHEP) == 0x4, "ECBMJEJHHJN.LJCKCHCOHEP offset mismatch");
UNITYSDK_DIAG_POP
