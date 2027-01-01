#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Resources {
namespace offsets {
struct UltimateResourceFallbackLocation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 536u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UltimateResourceFallbackLocation : ::System::Int32 {
    MainAssembly = 0,
    Satellite = 1,
};
static_assert(sizeof(UltimateResourceFallbackLocation) == 0x4, "UltimateResourceFallbackLocation enum size mismatch");
} // namespace System::Resources
