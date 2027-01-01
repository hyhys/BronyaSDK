#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityCharacterVOType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18994u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AbilityCharacterVOType : ::System::Int32 {
    Unknow = 0,
    ReceiveHealing = 5,
    ReceiveBuff = 6,
};
static_assert(sizeof(AbilityCharacterVOType) == 0x4, "AbilityCharacterVOType enum size mismatch");
} // namespace RPG::GameCore
