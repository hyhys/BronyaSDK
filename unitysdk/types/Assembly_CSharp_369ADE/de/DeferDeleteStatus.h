#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DeferDeleteStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60180u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeferDeleteStatus : ::System::Byte {
    None = 0u,
    LimboFinish = 1u,
    DieAnimationFinish = 2u,
    ProjectileFinish = 4u,
    DeathrattleFinish = 8u,
    DestroyWaitFinish = 16u,
    AllFinish = 31u,
};
static_assert(sizeof(DeferDeleteStatus) == 0x1, "DeferDeleteStatus enum size mismatch");
} // namespace RPG::GameCore
