#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DisableBillboardReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59748u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DisableBillboardReason : ::System::Int32 {
    Default = 0,
    PropState = 1,
    MapRotation = 2,
};
static_assert(sizeof(DisableBillboardReason) == 0x4, "DisableBillboardReason enum size mismatch");
} // namespace RPG::GameCore
