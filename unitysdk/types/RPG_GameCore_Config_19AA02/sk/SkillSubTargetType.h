#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillSubTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18989u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillSubTargetType : ::System::Int32 {
    Unknow = 0,
    TargetAllTeammate = 1,
    TargetAdjoinEntity = 2,
    TargetServantOrSummoner = 3,
};
static_assert(sizeof(SkillSubTargetType) == 0x4, "SkillSubTargetType enum size mismatch");
} // namespace RPG::GameCore
