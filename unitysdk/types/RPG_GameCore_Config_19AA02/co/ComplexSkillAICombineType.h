#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAICombineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16109u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexSkillAICombineType : ::System::Int32 {
    Add = 0,
    Mul = 1,
    Div = 2,
    Sub = 3,
};
static_assert(sizeof(ComplexSkillAICombineType) == 0x4, "ComplexSkillAICombineType enum size mismatch");
} // namespace RPG::GameCore
