#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChildSkillUILayoutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18958u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChildSkillUILayoutType : ::System::Int32 {
    PlayBodyLayout = 0,
    FeixiaoLayout = 1,
};
static_assert(sizeof(ChildSkillUILayoutType) == 0x4, "ChildSkillUILayoutType enum size mismatch");
} // namespace RPG::GameCore
