#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSkillSubIconType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14000u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSkillSubIconType : ::System::Int32 {
    New = 0,
    Replace = 1,
    Summon = 2,
};
static_assert(sizeof(GridFightSkillSubIconType) == 0x4, "GridFightSkillSubIconType enum size mismatch");
} // namespace RPG::GameCore
