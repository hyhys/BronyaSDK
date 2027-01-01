#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InsertAbilityState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58571u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertAbilityState : ::System::Byte {
    WaitUse = 1u,
    InsertAbilityWorking = 4u,
    SelfDeathProcess = 8u,
    AllFinish = 16u,
    All = 255u,
};
static_assert(sizeof(InsertAbilityState) == 0x1, "InsertAbilityState enum size mismatch");
} // namespace RPG::GameCore
