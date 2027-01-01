#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ParkourCrossroadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64419u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParkourCrossroadType : ::System::Int32 {
    None = 0,
    Horizontal = 1,
    Vertical = 2,
};
static_assert(sizeof(ParkourCrossroadType) == 0x4, "ParkourCrossroadType enum size mismatch");
} // namespace RPG::Client
