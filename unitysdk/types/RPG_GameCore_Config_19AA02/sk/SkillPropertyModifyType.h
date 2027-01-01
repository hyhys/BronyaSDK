#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillPropertyModifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25888u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillPropertyModifyType : ::System::Int32 {
    Unknow = 0,
    Add = 1,
    Mul = 2,
    Div = 3,
    Set = 4,
    Unset = 5,
};
static_assert(sizeof(SkillPropertyModifyType) == 0x4, "SkillPropertyModifyType enum size mismatch");
} // namespace RPG::GameCore
