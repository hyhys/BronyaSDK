#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ConvinceTrickSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25709u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConvinceTrickSkillType : ::System::Int32 {
    DoubleEffect = 1,
    SkipCurrent = 2,
    Rollback = 3,
    Analyze = 4,
};
static_assert(sizeof(ConvinceTrickSkillType) == 0x4, "ConvinceTrickSkillType enum size mismatch");
} // namespace RPG::GameCore
