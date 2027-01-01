#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ReflcetionModifyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73186u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflcetionModifyType : ::System::Int32 {
    TeamLight = 0,
    TeamDark = 1,
    SkillTarget = 2,
    AllChara = 3,
    OwnerEffectTarget = 4,
    LocalPlayer = 5,
    NoneTarget = 6,
};
static_assert(sizeof(ReflcetionModifyType) == 0x4, "ReflcetionModifyType enum size mismatch");
} // namespace RPG::Client
