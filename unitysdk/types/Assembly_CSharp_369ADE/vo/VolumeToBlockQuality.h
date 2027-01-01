#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace StageBudgetTool {
namespace offsets {
struct VolumeToBlockQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49593u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumeToBlockQuality : ::System::Int32 {
    Full = 0,
    Low = 1,
    HLOD = 2,
    Hide = 3,
};
static_assert(sizeof(VolumeToBlockQuality) == 0x4, "VolumeToBlockQuality enum size mismatch");
} // namespace StageBudgetTool
