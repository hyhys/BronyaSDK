#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarChangePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58595u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarChangePhase : ::System::Int32 {
    Init = 0,
    Begin = 1,
    LeaveStage = 2,
    NewAvatarPrepare = 3,
    EnterStage = 4,
    Finish = 5,
};
static_assert(sizeof(AvatarChangePhase) == 0x4, "AvatarChangePhase enum size mismatch");
} // namespace RPG::GameCore
