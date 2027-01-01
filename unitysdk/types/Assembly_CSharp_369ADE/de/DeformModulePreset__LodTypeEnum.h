#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DeformModulePreset__LodTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49034u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeformModulePreset__LodTypeEnum : ::System::Int32 {
    Lod0 = 0,
    Lod1 = 1,
    Lod2 = 2,
};
static_assert(sizeof(DeformModulePreset__LodTypeEnum) == 0x4, "DeformModulePreset__LodTypeEnum enum size mismatch");
