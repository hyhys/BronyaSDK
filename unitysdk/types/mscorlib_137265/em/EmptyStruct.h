#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EmptyStruct_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1592u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmptyStruct_TypeDefinitionIndex = 1592u;
#pragma pack(push, 1)
struct EmptyStruct {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmptyStruct) == 0x1, "EmptyStruct size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
