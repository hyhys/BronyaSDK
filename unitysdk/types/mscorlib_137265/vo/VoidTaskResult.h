#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading::Tasks {
namespace offsets {
struct VoidTaskResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 911u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoidTaskResult_TypeDefinitionIndex = 911u;
#pragma pack(push, 1)
struct VoidTaskResult {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoidTaskResult) == 0x1, "VoidTaskResult size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
