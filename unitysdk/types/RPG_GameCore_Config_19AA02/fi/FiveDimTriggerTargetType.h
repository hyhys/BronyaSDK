#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTriggerTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19415u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimTriggerTargetType : ::System::UInt32 {
    None = 0u,
    Player = 1u,
    Arrow = 2u,
    MascotFakePlayer = 4u,
    Gecko = 8u,
    FloatingSpirit = 16u,
    PlayerPhysicsProxy = 32u,
    MascotFakePlayerPhysicsProxy = 64u,
    CleanerBot = 128u,
    DragonDog = 256u,
};
static_assert(sizeof(FiveDimTriggerTargetType) == 0x4, "FiveDimTriggerTargetType enum size mismatch");
} // namespace RPG::GameCore
