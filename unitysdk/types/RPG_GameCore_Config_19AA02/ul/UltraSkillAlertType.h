#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UltraSkillAlertType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25801u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UltraSkillAlertType : ::System::Int32 {
    SkillConfirmButton = 0,
    SPInfo = 1,
};
static_assert(sizeof(UltraSkillAlertType) == 0x4, "UltraSkillAlertType enum size mismatch");
} // namespace RPG::GameCore
