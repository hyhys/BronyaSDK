#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools {
namespace offsets {
struct TimeVal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tv_sec = 0x0u;
    static constexpr ::std::size_t kField_tv_usec = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeVal_TypeDefinitionIndex = 48803u;
#pragma pack(push, 1)
struct TimeVal {
    ::System::Int64 tv_sec; // 0x0
    ::System::Int32 tv_usec; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeVal) == 0x10, "TimeVal size mismatch");
static_assert(offsetof(TimeVal, tv_sec) == 0x0, "TimeVal.tv_sec offset mismatch");
static_assert(offsetof(TimeVal, tv_usec) == 0x8, "TimeVal.tv_usec offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
