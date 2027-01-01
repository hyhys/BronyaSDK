#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DiceCountAfterSelectInputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16604u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCountAfterSelectInputType : ::System::Int32 {
    DiceWithResult = 0,
    DiceConfirmed = 1,
    LastReRoll = 2,
};
static_assert(sizeof(DiceCountAfterSelectInputType) == 0x4, "DiceCountAfterSelectInputType enum size mismatch");
} // namespace RPG::GameCore
