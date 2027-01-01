#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct MethodImplAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MethodImplAttributes : ::System::Int32 {
    CodeTypeMask = 3,
    IL = 0,
    Native = 1,
    OPTIL = 2,
    Runtime = 3,
    ManagedMask = 4,
    Unmanaged = 4,
    Managed = 0,
    ForwardRef = 16,
    PreserveSig = 128,
    InternalCall = 4096,
    Synchronized = 32,
    NoInlining = 8,
    AggressiveInlining = 256,
    NoOptimization = 64,
    MaxMethodImplVal = 65535,
};
static_assert(sizeof(MethodImplAttributes) == 0x4, "MethodImplAttributes enum size mismatch");
} // namespace System::Reflection
