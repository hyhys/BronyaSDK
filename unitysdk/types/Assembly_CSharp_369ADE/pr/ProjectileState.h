#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ProjectileState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57050u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProjectileState : ::System::Int32 {
    Alive = 0,
    Hit = 1,
    Finish = 2,
    AfterProcessWillDestroy = 3,
};
static_assert(sizeof(ProjectileState) == 0x4, "ProjectileState enum size mismatch");
} // namespace RPG::GameCore
