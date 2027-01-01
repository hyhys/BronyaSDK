#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DynamicValueContextScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25891u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicValueContextScope : ::System::Int32 {
    Context = 0,
    ContextTaskTemplate = 1,
    ContextModifier = 2,
    ContextAbility = 3,
    ContextCaster = 4,
    ContextOwner = 5,
    TargetEntity = 6,
    AITag = 7,
    SummonerEntity = 8,
    CallbackTemporary = 9,
};
static_assert(sizeof(DynamicValueContextScope) == 0x4, "DynamicValueContextScope enum size mismatch");
} // namespace RPG::GameCore
