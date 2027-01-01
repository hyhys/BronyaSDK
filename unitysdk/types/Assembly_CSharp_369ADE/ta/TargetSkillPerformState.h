#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetSkillPerformState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60051u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetSkillPerformState : ::System::Int32 {
    Unknow = 0,
    Ready = 1,
    TargetPerformBegin = 2,
    TargetPerformFinish = 3,
};
static_assert(sizeof(TargetSkillPerformState) == 0x4, "TargetSkillPerformState enum size mismatch");
} // namespace RPG::GameCore
