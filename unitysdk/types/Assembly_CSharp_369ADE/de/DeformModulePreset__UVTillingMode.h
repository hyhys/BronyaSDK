#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DeformModulePreset__UVTillingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49035u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeformModulePreset__UVTillingMode : ::System::Int32 {
    Uniform = 0,
    T2 = 1,
    T4 = 2,
};
static_assert(sizeof(DeformModulePreset__UVTillingMode) == 0x4, "DeformModulePreset__UVTillingMode enum size mismatch");
