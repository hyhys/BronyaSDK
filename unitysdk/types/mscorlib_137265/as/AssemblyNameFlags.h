#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct AssemblyNameFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 553u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AssemblyNameFlags : ::System::Int32 {
    None = 0,
    PublicKey = 1,
    EnableJITcompileOptimizer = 16384,
    EnableJITcompileTracking = 32768,
    Retargetable = 256,
};
static_assert(sizeof(AssemblyNameFlags) == 0x4, "AssemblyNameFlags enum size mismatch");
} // namespace System::Reflection
