#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIListCombineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16116u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAIListCombineType : ::System::Int32 {
    Add = 0,
    Mul = 1,
    Max = 2,
    Min = 3,
    Avg = 4,
};
static_assert(sizeof(ComplexSkillAIListCombineType) == 0x4, "ComplexSkillAIListCombineType enum size mismatch");
} // namespace RPG::GameCore
