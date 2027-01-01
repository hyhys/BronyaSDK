#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FollowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54628u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FollowState : ::System::Int32 {
    Wait = 0,
    Follow = 1,
    Stopping = 2,
};
static_assert(sizeof(FollowState) == 0x4, "FollowState enum size mismatch");
} // namespace RPG::GameCore
