#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PropInstanceManageBehavior__UpdateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73944u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropInstanceManageBehavior__UpdateType : ::System::Int32 {
    UpdatePerFrame = 0,
    UpdateOnEnable = 1,
    FromScript = 2,
};
static_assert(sizeof(PropInstanceManageBehavior__UpdateType) == 0x4, "PropInstanceManageBehavior__UpdateType enum size mismatch");
} // namespace RPG::Client
