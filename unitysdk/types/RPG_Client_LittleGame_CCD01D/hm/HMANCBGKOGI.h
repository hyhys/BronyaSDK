#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HMANCBGKOGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45099u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x0u;
    static constexpr ::std::size_t kField_LJCKCHCOHEP = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMANCBGKOGI_TypeDefinitionIndex = 45099u;
#pragma pack(push, 1)
struct HMANCBGKOGI {
    ::System::Int32 NJGKCPOOHDM; // 0x0
    ::System::Boolean LJCKCHCOHEP; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMANCBGKOGI) == 0x8, "HMANCBGKOGI size mismatch");
static_assert(offsetof(HMANCBGKOGI, NJGKCPOOHDM) == 0x0, "HMANCBGKOGI.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(HMANCBGKOGI, LJCKCHCOHEP) == 0x4, "HMANCBGKOGI.LJCKCHCOHEP offset mismatch");
UNITYSDK_DIAG_POP
