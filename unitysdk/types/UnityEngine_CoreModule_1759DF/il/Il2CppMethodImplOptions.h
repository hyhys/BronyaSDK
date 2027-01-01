#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppMethodImplOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3975u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Il2CppMethodImplOptions : ::System::Int32 {
    ForceInlining = 1,
    ILForceInlining = 2,
    NoMerge = 4,
    ILForceRemove = 8,
};
static_assert(sizeof(Il2CppMethodImplOptions) == 0x4, "Il2CppMethodImplOptions enum size mismatch");
} // namespace Unity::IL2CPP::CompilerServices
