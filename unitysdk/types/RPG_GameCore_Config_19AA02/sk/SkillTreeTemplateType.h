#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillTreeTemplateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15959u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillTreeTemplateType : ::System::Int32 {
    TYPE_NONE = 0,
    TYPE_INIT = 1,
    TYPE_MAX = 2,
    TYPE_CUSTOM = 3,
};
static_assert(sizeof(SkillTreeTemplateType) == 0x4, "SkillTreeTemplateType enum size mismatch");
} // namespace RPG::GameCore
