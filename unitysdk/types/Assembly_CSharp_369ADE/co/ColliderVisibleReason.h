#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct ColliderVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColliderVisibleReason : ::System::Int32 {
    PVS = 0,
    OverrideSystem = 1,
};
static_assert(sizeof(ColliderVisibleReason) == 0x4, "ColliderVisibleReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
