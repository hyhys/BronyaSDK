#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SoundEmitterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25637u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SoundEmitterType : ::System::Int32 {
    Owner = 0,
    UniqueName = 1,
    LocalPlayer = 2,
    NPC = 3,
    Prop = 4,
    DefaultEmitter = 5,
    TargetEvaluator = 6,
};
static_assert(sizeof(SoundEmitterType) == 0x4, "SoundEmitterType enum size mismatch");
} // namespace RPG::GameCore
