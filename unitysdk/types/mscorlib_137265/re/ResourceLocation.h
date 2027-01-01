#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct ResourceLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 570u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResourceLocation : ::System::Int32 {
    Embedded = 1,
    ContainedInAnotherAssembly = 2,
    ContainedInManifestFile = 4,
};
static_assert(sizeof(ResourceLocation) == 0x4, "ResourceLocation enum size mismatch");
} // namespace System::Reflection
