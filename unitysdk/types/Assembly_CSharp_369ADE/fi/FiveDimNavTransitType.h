#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FiveDimNavTransitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66852u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimNavTransitType : ::System::Int32 {
    Default = 0,
    Teleport = 1,
    CrossTeleport = 2,
};
static_assert(sizeof(FiveDimNavTransitType) == 0x4, "FiveDimNavTransitType enum size mismatch");
} // namespace RPG::Client
