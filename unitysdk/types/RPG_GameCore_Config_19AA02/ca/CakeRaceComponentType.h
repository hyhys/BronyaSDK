#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceComponentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceComponentType : ::System::Int32 {
    AIState = 0,
    Property = 1,
    Cat = 2,
};
static_assert(sizeof(CakeRaceComponentType) == 0x4, "CakeRaceComponentType enum size mismatch");
} // namespace RPG::GameCore
