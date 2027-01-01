#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct YieldAwaitable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1376u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t YieldAwaitable_TypeDefinitionIndex = 1376u;
#pragma pack(push, 1)
struct YieldAwaitable {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(YieldAwaitable) == 0x1, "YieldAwaitable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
