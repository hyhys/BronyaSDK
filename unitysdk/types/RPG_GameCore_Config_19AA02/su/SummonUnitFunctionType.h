#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitFunctionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18379u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SummonUnitFunctionType : ::System::Int32 {
    None = 0,
    CharacterAnim = 1,
    Trigger = 2,
    Move = 3,
    AI = 4,
};
static_assert(sizeof(SummonUnitFunctionType) == 0x4, "SummonUnitFunctionType enum size mismatch");
} // namespace RPG::GameCore
