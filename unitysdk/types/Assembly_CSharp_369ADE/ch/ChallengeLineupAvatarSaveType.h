#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChallengeLineupAvatarSaveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeLineupAvatarSaveType : ::System::Int32 {
    Normal = 0,
    PlayerReturnTrial = 1,
};
static_assert(sizeof(ChallengeLineupAvatarSaveType) == 0x4, "ChallengeLineupAvatarSaveType enum size mismatch");
} // namespace RPG::Client
