#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct MethodImplOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MethodImplOptions : ::System::Int32 {
    Unmanaged = 4,
    ForwardRef = 16,
    PreserveSig = 128,
    InternalCall = 4096,
    Synchronized = 32,
    NoInlining = 8,
    AggressiveInlining = 256,
    NoOptimization = 64,
};
static_assert(sizeof(MethodImplOptions) == 0x4, "MethodImplOptions enum size mismatch");
} // namespace System::Runtime::CompilerServices
