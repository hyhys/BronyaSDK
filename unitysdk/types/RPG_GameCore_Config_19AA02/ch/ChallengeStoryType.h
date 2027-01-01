#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChallengeStoryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13424u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeStoryType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Fever = 2,
};
static_assert(sizeof(ChallengeStoryType) == 0x4, "ChallengeStoryType enum size mismatch");
} // namespace RPG::GameCore
