#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct RuntimeArgumentHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 421u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_args = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeArgumentHandle_TypeDefinitionIndex = 421u;
#pragma pack(push, 1)
struct RuntimeArgumentHandle {
    ::System::IntPtr args; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeArgumentHandle) == 0x8, "RuntimeArgumentHandle size mismatch");
static_assert(offsetof(RuntimeArgumentHandle, args) == 0x0, "RuntimeArgumentHandle.args offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
