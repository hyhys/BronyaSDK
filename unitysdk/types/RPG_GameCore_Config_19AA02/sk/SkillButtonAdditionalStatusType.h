#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillButtonAdditionalStatusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25906u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillButtonAdditionalStatusType : ::System::Int32 {
    None = 0,
    DanHengIL = 1,
    Sparxie = 2,
    HimekoNova = 3,
};
static_assert(sizeof(SkillButtonAdditionalStatusType) == 0x4, "SkillButtonAdditionalStatusType enum size mismatch");
} // namespace RPG::GameCore
