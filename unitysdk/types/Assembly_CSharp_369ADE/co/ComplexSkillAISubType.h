#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56677u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAISubType : ::System::Int32 {
    Undefined = 0,
    PreCheck = 1,
    SkillTargetSelect = 2,
    AutoLock = 3,
};
static_assert(sizeof(ComplexSkillAISubType) == 0x4, "ComplexSkillAISubType enum size mismatch");
} // namespace RPG::GameCore
