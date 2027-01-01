#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VolumeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25547u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VolumeType : ::System::Int32 {
    Unknown = 0,
    Polygon = 1,
    OBB = 2,
};
static_assert(sizeof(VolumeType) == 0x4, "VolumeType enum size mismatch");
} // namespace RPG::GameCore
