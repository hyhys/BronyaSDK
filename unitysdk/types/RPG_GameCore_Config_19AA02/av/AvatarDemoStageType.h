#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarDemoStageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13209u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarDemoStageType : ::System::Int32 {
    Unknown = 0,
    TrialActivity = 1,
    SpecialDisplay = 2,
};
static_assert(sizeof(AvatarDemoStageType) == 0x4, "AvatarDemoStageType enum size mismatch");
} // namespace RPG::GameCore
