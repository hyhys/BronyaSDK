#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RoleSwitchCondType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13994u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoleSwitchCondType : ::System::Int32 {
    None = 0,
    ByMaxTrait = 1,
    ByPlacedInBackRegion = 2,
};
static_assert(sizeof(RoleSwitchCondType) == 0x4, "RoleSwitchCondType enum size mismatch");
} // namespace RPG::GameCore
