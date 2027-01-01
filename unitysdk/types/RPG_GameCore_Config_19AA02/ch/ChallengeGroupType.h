#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChallengeGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeGroupType : ::System::Int32 {
    None = 0,
    Memory = 1,
    Story = 2,
    Boss = 3,
};
static_assert(sizeof(ChallengeGroupType) == 0x4, "ChallengeGroupType enum size mismatch");
} // namespace RPG::GameCore
