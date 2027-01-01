#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonoEffectFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectFlag : ::System::Int32 {
    Unknow = 0,
    Resident = 1,
    Resident_MaterialEffectTarget = 2,
    Buff = 3,
    Debuff = 4,
    Field = 5,
    Hit = 6,
    AdvStage = 7,
    SphereField = 8,
    RemoveOnNextTimeline = 9,
    HideInTimeline = 10,
};
static_assert(sizeof(MonoEffectFlag) == 0x4, "MonoEffectFlag enum size mismatch");
} // namespace RPG::GameCore
