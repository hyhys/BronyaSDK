#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillTextDialogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillTextDialogType : ::System::Int32 {
    Default = 0,
    Cerydra = 1,
};
static_assert(sizeof(SkillTextDialogType) == 0x4, "SkillTextDialogType enum size mismatch");
} // namespace RPG::GameCore
