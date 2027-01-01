#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppHideMetadataTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Il2CppHideMetadataTypes : ::System::Int32 {
    None = 0,
    Standard = 1,
    Methods = 2,
    Properties = 4,
    Fields = 8,
    Events = 16,
    All = 31,
};
static_assert(sizeof(Il2CppHideMetadataTypes) == 0x4, "Il2CppHideMetadataTypes enum size mismatch");
} // namespace Unity::IL2CPP::CompilerServices
