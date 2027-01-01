#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Editor {
namespace offsets {
struct SkillPointSimConfig__PointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54262u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillPointSimConfig__PointType : ::System::Int32 {
    In = 0,
    Out = 1,
};
static_assert(sizeof(SkillPointSimConfig__PointType) == 0x4, "SkillPointSimConfig__PointType enum size mismatch");
} // namespace RPG::Editor
