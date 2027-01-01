#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IFix::Core {
namespace offsets {
struct UnmanagedStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7155u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Base = 0x0u;
    static constexpr ::std::size_t kField_Top = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnmanagedStack_TypeDefinitionIndex = 7155u;
#pragma pack(push, 1)
struct UnmanagedStack {
    ::IFix::Core::Value* Base; // 0x0
    ::IFix::Core::Value* Top; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnmanagedStack) == 0x10, "UnmanagedStack size mismatch");
static_assert(offsetof(UnmanagedStack, Base) == 0x0, "UnmanagedStack.Base offset mismatch");
static_assert(offsetof(UnmanagedStack, Top) == 0x8, "UnmanagedStack.Top offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
